// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a67c、FUN_00034330，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003a934
// 地址：0x3a934
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003a934(int param_1,uint param_2,uint param_3,int *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  piVar8 = param_4;
  do {
    if (iVar3 == iVar6) {
      return 0;
    }
    uVar7 = FUN_0003a67c(param_1);
    pcVar1 = (char *)uVar7;
    if ((((*pcVar1 == '\x1a') && (uVar5 = (uint)(byte)pcVar1[1], 1 < uVar5)) && (3 < uVar5 - 2)) &&
       (uVar4 = *(uint *)(pcVar1 + 2),
       (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)
       == param_2)) {
      uVar5 = uVar5 - 6;
      for (pbVar2 = (byte *)(pcVar1 + 6);
          ((1 < uVar5 && (uVar4 = (uint)pbVar2[1], uVar4 <= uVar5)) && (1 < uVar4));
          pbVar2 = pbVar2 + uVar4) {
        if (*pbVar2 == param_3) {
          iVar3 = FUN_00034330(pbVar2 + 2,uVar4 - 2,(uint)*pbVar2,uVar4,piVar8);
          if (iVar3 == 0) {
            return 0;
          }
          *param_4 = uVar4 - 2;
          return iVar3;
        }
        uVar5 = uVar5 - uVar4;
      }
    }
    iVar3 = (int)((ulonglong)uVar7 >> 0x20) + 1;
  } while( true );
}
