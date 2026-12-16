// 功能：实现 OSSL_STORE_open：设置、写入或发送数据；调用 OPENSSL_strlcpy、strchr、strcasecmp、ERR_set_mark、FUN_00150afc，使用字符串 "file"，并访问全局量 LAB_0014ffa8，根据条件分支处理。
// 名称：OSSL_STORE_open
// 地址：0x14ff64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 *
OSSL_STORE_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  char **ppcVar7;
  uint uVar8;
  char *local_130 [2];
  char acStack_128 [260];

  local_130[0] = "file";
  OPENSSL_strlcpy(acStack_128,param_1,0x100);
  pcVar1 = strchr(acStack_128,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    iVar2 = strcasecmp(acStack_128,"file");
    if (iVar2 != 0) {
      iVar2 = (byte)pcVar1[1] - 0x2f;
      if (iVar2 == 0) {
        iVar2 = (byte)pcVar1[2] - 0x2f;
      }
      uVar8 = (iVar2 != 0) + 1;
      local_130[iVar2 != 0] = acStack_128;
      goto LAB_0014ffa8;
    }
  }
  uVar8 = 1;
LAB_0014ffa8:
  ERR_set_mark();
  uVar5 = 0;
  ppcVar7 = local_130;
  do {
    while( true ) {
      iVar2 = FUN_00150afc(*ppcVar7);
      if (iVar2 != 0) break;
      uVar5 = uVar5 + 1;
      ppcVar7 = ppcVar7 + 1;
      if (uVar8 <= uVar5) goto LAB_00150024;
    }
    uVar6 = uVar5 + 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1,param_2,param_3);
    uVar5 = 1;
    ppcVar7 = ppcVar7 + 1;
  } while (iVar3 == 0 && uVar6 < uVar8);
  if (iVar3 != 0) {
    puVar4 = (undefined8 *)CRYPTO_zalloc(0x20,"crypto/store/store_lib.c",0x53);
    if (puVar4 == (undefined8 *)0x0) {
      ERR_put_error(0x2c,0x72,0x41,"crypto/store/store_lib.c",0x54);
      ERR_clear_last_mark();
      (**(code **)(iVar2 + 0x24))(iVar3);
      return (undefined8 *)0x0;
    }
    *(undefined4 *)(puVar4 + 2) = param_4;
    *puVar4 = CONCAT44(iVar3,iVar2);
    puVar4[1] = CONCAT44(param_3,param_2);
    *(undefined4 *)((int)puVar4 + 0x14) = param_5;
    ERR_pop_to_mark();
    return puVar4;
  }
LAB_00150024:
  ERR_clear_last_mark();
  return (undefined8 *)0x0;
}
