// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420197b4、FUN_42017930、FUN_42017ca8、strcmp、FUN_42029ff0，操作全局量 LAB_4202a0be、LAB_4202a10e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202a090
// 地址：0x4202a090
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_4202a090(int param_1)

{
  byte bVar1;
  int iVar2;
  char *__s2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;

  bVar1 = *(byte *)(param_1 + 0x44);
  if ((bVar1 & 2) != 0) {
    return 1;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    return bVar1 & 2;
  }
  FUN_420197b4(*(undefined4 *)(param_1 + 8));
  if (((*(byte *)(param_1 + 0x44) & 0xc) != 0) ||
     (iVar2 = FUN_42017930(*(undefined4 *)(param_1 + 0x10)), iVar2 != 4)) goto LAB_4202a0be;
  bVar1 = *(byte *)(param_1 + 0x44);
  if ((bVar1 & 0x10) == 0) {
    __s2 = (char *)FUN_42017ca8(*(undefined4 *)(param_1 + 0x10));
    if ((*(char **)(param_1 + 0x28) != (char *)0x0) &&
       (iVar2 = strcmp(*(char **)(param_1 + 0x28),__s2), iVar2 != 0)) {
      FUN_42029ff0(param_1);
      FUN_4201a530(*(undefined4 *)(param_1 + 8));
      return bVar1 & 0x10;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1b) < 0) goto LAB_4202a10e;
LAB_4202a108:
    uVar5 = 1;
  }
  else {
LAB_4202a10e:
    uVar3 = FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
    if ((*(int *)(param_1 + 0x2c) == 0) || (iVar2 = FUN_4201d384(uVar3,1), iVar2 == 0)) {
      if ((*(int *)(param_1 + 0x38) == 0) || (iVar2 = FUN_4201d384(uVar3,3), iVar2 == 0)) {
        uVar3 = FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_4201d314();
        if (iVar2 != 0) {
          if (((-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x19)) &&
              (iVar4 = FUN_4201d3c0(uVar3), iVar4 != 0)) &&
             (iVar4 = FUN_4201d540(iVar2,uVar3), iVar4 == 0)) {
            FUN_4201d384(iVar2,3);
            FUN_42029ff0(param_1);
            FUN_4201d2f0(iVar2);
            uVar5 = 0;
            goto LAB_4202a0c2;
          }
          FUN_4201d384(iVar2,3);
          FUN_4201d2f0(iVar2);
          goto LAB_4202a108;
        }
      }
      else {
        FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
        uVar3 = *(undefined4 *)(param_1 + 8);
        pcVar6 = *(code **)(param_1 + 0x38);
        uVar7 = *(undefined4 *)(param_1 + 0x30);
        FUN_4201d3c4();
        iVar2 = FUN_4202c0b8();
        if (iVar2 != 0) goto LAB_4202a190;
      }
    }
    else {
      FUN_42017ca4(*(undefined4 *)(param_1 + 0x10));
      uVar3 = *(undefined4 *)(param_1 + 8);
      pcVar6 = *(code **)(param_1 + 0x2c);
      uVar7 = *(undefined4 *)(param_1 + 0x30);
      iVar2 = FUN_4201d3c0();
LAB_4202a190:
      FUN_42019184(uVar3);
      iVar2 = (*pcVar6)(uVar3,iVar2,uVar7);
      FUN_4201916c(uVar3);
      if (iVar2 != 0) goto LAB_4202a108;
      FUN_42029ff0(param_1);
    }
LAB_4202a0be:
    uVar5 = 0;
  }
LAB_4202a0c2:
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfd | (byte)(uVar5 << 1);
  FUN_4201a530(*(undefined4 *)(param_1 + 8));
  return uVar5;
}
