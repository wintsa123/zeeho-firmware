// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000200aa、FUN_000204c8、memcmp、__ctype_b_loc，使用字符串 "P2PS: CPT name list is too long, expected up …"，并访问全局量 DAT_00142a52，根据条件分支处理。
// 名称：FUN_000b4ac4
// 地址：0xb4ac4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4ac4(undefined4 param_1,undefined1 *param_2)

{
  byte *pbVar1;
  void *__s1;
  int iVar2;
  ushort **ppuVar3;
  char *pcVar4;
  undefined1 uVar5;
  int iVar6;
  byte *local_2c [2];

  iVar6 = 0;
  local_2c[0] = (byte *)0x0;
  do {
    __s1 = (void *)FUN_000200aa(param_1,&DAT_00142a52,local_2c);
    pbVar1 = local_2c[0];
    if (__s1 == (void *)0x0) break;
    if (iVar6 == 2) {
      pcVar4 = "P2PS: CPT name list is too long, expected up to %d names";
      __s1 = (void *)0x2;
      goto LAB_000b4af4;
    }
    if ((int)local_2c[0] - (int)__s1 != 3) {
LAB_000b4b4c:
      pcVar4 = "P2PS: Unsupported CPT name \'%s\'";
LAB_000b4af4:
      FUN_000204c8(5,pcVar4,__s1);
      *param_2 = 0;
      return 0xffffffff;
    }
    iVar2 = memcmp(__s1,&DAT_00142a2e,3);
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    else {
      iVar2 = memcmp(__s1,"MAC",3);
      if (iVar2 != 0) goto LAB_000b4b4c;
      uVar5 = 2;
    }
    param_2[iVar6] = uVar5;
    iVar6 = iVar6 + 1;
    ppuVar3 = __ctype_b_loc();
  } while (-1 < (int)((uint)(*ppuVar3)[*pbVar1] << 0x1f));
  param_2[iVar6] = 0;
  return 0;
}
