// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d788、av_gettime_relative、SBORROW4、av_usleep，操作全局量 LAB_0002d8b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d894
// 地址：0x2d894
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0002d894(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;

  if (-1 < *(int *)(param_1 + 0x10) << 0x1f) {
    return 0xfffffffb;
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 4) + 0xc);
  lVar8 = 0;
  iVar5 = 5;
LAB_0002d8b4:
  do {
    iVar2 = FUN_0002d788(param_1 + 0x20);
    while( true ) {
      if (iVar2 != 0) {
        return 0xabb6a7bb;
      }
      uVar3 = (*pcVar6)(param_1,param_2,param_3);
      if (uVar3 == 0xfffffffc) goto LAB_0002d8b4;
      if (*(int *)(param_1 + 0x10) << 0x1c < 0) {
        return uVar3;
      }
      if (uVar3 != 0xfffffff5) {
        if (0 < (int)uVar3) {
          return uVar3;
        }
        if (((uint)(uVar3 != 0xdfb9b0bb) & uVar3 >> 0x1f) == 0) {
          uVar3 = 0;
        }
        return uVar3;
      }
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      iVar2 = FUN_0002d788(param_1 + 0x20);
    }
    if (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x28) != 0) {
      if (lVar8 == 0) {
        lVar8 = av_gettime_relative();
      }
      else {
        uVar9 = av_gettime_relative();
        iVar2 = (int)((ulonglong)uVar9 >> 0x20);
        lVar1 = lVar8 + *(longlong *)(param_1 + 0x28);
        iVar4 = (int)((ulonglong)lVar1 >> 0x20);
        bVar7 = (uint)lVar1 < (uint)uVar9;
        if ((int)((iVar4 - iVar2) - (uint)bVar7) < 0 !=
            (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar7))) {
          return 0xfffffffb;
        }
      }
    }
    av_usleep(1000);
  } while( true );
}
