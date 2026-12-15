// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5648、FUN_000204c8，使用字符串 "EAP: Invalid expanded EAP length"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5680
// 地址：0xc5680
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c5680(uint param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_000c5648(param_3,1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_3 + 8);
    uVar4 = (*(ushort *)(iVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar1 + 2) >> 8);
    if (*(byte *)(iVar1 + 4) == 0xfe) {
      if (uVar4 < 0xc) {
        pcVar2 = "EAP: Invalid expanded EAP length";
      }
      else {
        uVar3 = *(uint *)(iVar1 + 8);
        if ((param_1 ==
             ((uint)*(byte *)(iVar1 + 6) << 8 | (uint)*(byte *)(iVar1 + 5) << 0x10 |
             (uint)*(byte *)(iVar1 + 7))) &&
           (param_2 ==
            (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18))) {
          *param_4 = uVar4 - 0xc;
          return iVar1 + 0xc;
        }
        pcVar2 = "EAP: Invalid expanded frame type";
      }
    }
    else {
      if ((param_1 == 0) && (*(byte *)(iVar1 + 4) == param_2)) {
        *param_4 = uVar4 - 5;
        return iVar1 + 5;
      }
      pcVar2 = "EAP: Invalid frame type";
    }
    FUN_000204c8(3,pcVar2);
  }
  return 0;
}
