// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、snprintf、strstr、SSL_get_security_level、SSL_set_security_level，使用字符串 "TLS: Unsupported cipher selection: %d"，并访问全局量 DAT_0013efc0，根据条件分支处理。
// 名称：FUN_000af202
// 地址：0xaf202
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000af202(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char local_214;
  char acStack_213 [499];
  undefined1 auStack_20 [4];

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0xffffffff;
  }
  pcVar6 = (char *)(param_3 + -1);
  pcVar2 = &local_214;
  local_214 = '\0';
  while( true ) {
    pcVar6 = pcVar6 + 1;
    if (*pcVar6 == '\0') break;
    uVar5 = (uint)(byte)(*pcVar6 - 1);
    if (5 < uVar5) {
      FUN_000204c8(2,"TLS: Unsupported cipher selection: %d");
      return 0xffffffff;
    }
    puVar1 = (undefined1 *)
             snprintf(pcVar2,(size_t)(auStack_20 + -(int)pcVar2),":%s",
                      *(char **)(&DAT_0013efc0 + uVar5 * 4));
    if (((int)puVar1 < 0) || (auStack_20 + -(int)pcVar2 <= puVar1)) break;
    pcVar2 = pcVar2 + (int)puVar1;
  }
  if (local_214 == '\0') {
    FUN_000204c8(2,"OpenSSL: No ciphers listed");
    return 0xffffffff;
  }
  FUN_000204c8(2,"OpenSSL: cipher suites: %s",acStack_213);
  pcVar2 = strstr(&local_214,":ADH-");
  if (pcVar2 == (char *)0x0) {
    iVar3 = SSL_get_security_level(*(undefined4 *)(param_2 + 0xc));
    if (iVar3 != 0) goto LAB_000af294;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  SSL_set_security_level(*(undefined4 *)(param_2 + 0xc),uVar4);
LAB_000af294:
  iVar3 = SSL_set_cipher_list(*(SSL **)(param_2 + 0xc),acStack_213);
  if (iVar3 == 1) {
    return 0;
  }
  FUN_000acb4c(3,"tls_connection_set_cipher_list","Cipher suite configuration failed");
  return 0xffffffff;
}
