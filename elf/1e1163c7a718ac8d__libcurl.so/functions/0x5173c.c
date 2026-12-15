// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019d2c、FUN_00019d30、memcmp、FUN_00020e30、failure，使用字符串 "NTLMSSP"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_0005173c
// 地址：0x5173c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005173c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  undefined4 uVar6;
  bool bVar7;

  pvVar1 = (void *)FUN_00019d2c(param_2);
  uVar2 = FUN_00019d30(param_2);
  *param_3 = 0;
  if ((((uVar2 < 0x20) || (iVar3 = memcmp(pvVar1,"NTLMSSP",8), iVar3 != 0)) ||
      (*(char *)((int)pvVar1 + 8) != '\x02')) ||
     (((*(char *)((int)pvVar1 + 9) != '\0' || (*(char *)((int)pvVar1 + 10) != '\0')) ||
      (*(char *)((int)pvVar1 + 0xb) != '\0')))) {
    FUN_00020e30(param_1,"NTLM handshake failure (bad type-2 message)");
    return 0x3d;
  }
  uVar2 = FUN_00020c6c((int)pvVar1 + 0x14);
  *param_3 = uVar2;
  uVar4 = *(uint *)((int)pvVar1 + 0x1c);
  param_3[1] = *(uint *)((int)pvVar1 + 0x18);
  param_3[2] = uVar4;
  if ((uVar2 & 0x800000) == 0) {
    return 0;
  }
  iVar3 = FUN_00019d2c(param_2);
  uVar2 = FUN_00019d30(param_2);
  if (0x2f < uVar2) {
    __n = FUN_00020c60(iVar3 + 0x28);
    uVar4 = FUN_00020c6c(iVar3 + 0x2c);
    if (__n != 0) {
      if (uVar4 <= uVar2) {
        uVar5 = uVar4 + __n;
        bVar7 = uVar2 == uVar5;
        if (uVar5 <= uVar2) {
          bVar7 = uVar4 == 0x2f;
        }
        if ((uVar5 <= uVar2 && 0x2e < uVar4) && !bVar7) {
          (*DAT_00075874)(param_3[4]);
          pvVar1 = (void *)(*DAT_00075870)(__n);
          param_3[4] = (uint)pvVar1;
          if (pvVar1 == (void *)0x0) {
            uVar6 = 0x1b;
            goto LAB_00051842;
          }
          memcpy(pvVar1,(void *)(iVar3 + uVar4),__n);
          goto LAB_000517de;
        }
      }
      uVar6 = 0x3d;
      FUN_00020e30(param_1,
                   "NTLM handshake failure (bad type-2 message). Target Info Offset Len is set incorrect by the peer"
                  );
LAB_00051842:
      FUN_00020e30(param_1,"NTLM handshake failure (bad type-2 message)");
      return uVar6;
    }
  }
  __n = 0;
LAB_000517de:
  param_3[3] = __n;
  return 0;
}
