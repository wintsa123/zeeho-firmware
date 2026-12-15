// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d54、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d4e8
// 地址：0x1d4e8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001d4e8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int local_40;

  local_40 = 0;
  while( true ) {
    if (param_9 <= param_7 && param_2 < param_3) {
      iVar3 = param_2;
      piVar4 = (int *)(param_5 + param_2 * 4);
      do {
        if ((*piVar4 < 8) && (*(int *)(param_6 + iVar3 * 4) == local_40)) {
          iVar2 = 0;
          do {
            sVar1 = FUN_00019d54(param_8,1);
            iVar5 = *(int *)(param_1 + 8) * iVar2 + iVar3;
            iVar2 = iVar2 + 1;
            *(short *)(param_4 + iVar5 * 2) =
                 (short)((short)(sVar1 << 10) + -0x200 >> (*piVar4 + 1U & 0xff)) +
                 *(short *)(param_4 + iVar5 * 2);
          } while (iVar2 < param_9);
          iVar2 = -(param_9 + -1);
          if (param_9 < 1) {
            iVar2 = 0;
          }
          param_7 = param_7 + -1 + iVar2;
        }
        iVar3 = iVar3 + 1;
        bVar7 = SBORROW4(param_7,param_9);
        iVar2 = param_7 - param_9;
        bVar6 = param_7 == param_9;
        if (param_9 <= param_7) {
          bVar7 = SBORROW4(param_3,iVar3);
          iVar2 = param_3 - iVar3;
          bVar6 = param_3 == iVar3;
        }
        piVar4 = piVar4 + 1;
      } while (!bVar6 && iVar2 < 0 == bVar7);
    }
    if (local_40 != 0) break;
    local_40 = 1;
  }
  return;
}
