// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_hexchar2int、__isoc99_sscanf，使用字符串 "%d.%d.%d.%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00170034
// 地址：0x170034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00170034(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [2];

  iVar4 = *(int *)(param_3 + 0x10);
  if (iVar4 != 0x10) {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x14) == -1) {
        *(int *)(param_3 + 0x14) = iVar4;
      }
      else if (iVar4 != *(int *)(param_3 + 0x14)) {
        return 0;
      }
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
      return 1;
    }
    if (param_2 < 5) {
      uVar2 = 0;
      puVar6 = param_1;
      while( true ) {
        uVar3 = uVar2;
        puVar5 = puVar6 + 1;
        uVar2 = OPENSSL_hexchar2int(*puVar6);
        if ((int)uVar2 < 0) break;
        uVar2 = uVar2 & 0xff | uVar3 << 4;
        puVar6 = puVar5;
        if (param_1 + (param_2 - (int)puVar5) == (undefined1 *)0x0) {
          *(char *)(param_3 + iVar4) = (char)((uVar3 & 0xfffffff) >> 4);
          *(char *)(param_3 + iVar4 + 1) = (char)uVar2;
          *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
          return 1;
        }
      }
    }
    else if ((((iVar4 < 0xd) && (param_1[param_2] == '\0')) &&
             (iVar1 = __isoc99_sscanf(param_1,"%d.%d.%d.%d",&local_30,&local_2c,&local_28,local_24),
             iVar1 == 4)) &&
            (((local_30 < 0x100 && (local_2c < 0x100)) &&
             ((local_28 < 0x100 && (local_24[0] < 0x100)))))) {
      iVar1 = param_3 + iVar4;
      *(char *)(param_3 + iVar4) = (char)local_30;
      *(char *)(iVar1 + 1) = (char)local_2c;
      *(char *)(iVar1 + 2) = (char)local_28;
      *(char *)(iVar1 + 3) = (char)local_24[0];
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 4;
      return 1;
    }
  }
  return 0;
}
