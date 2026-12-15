// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、av_log、SBORROW4、FUN_0003f2ec，使用字符串 "Seeking to nagative position. "，并访问全局量 LAB_0003f3c4，根据条件分支处理。
// 名称：FUN_0003f3a0
// 地址：0x3f3a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0003f3a0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar2 = *(int *)(param_1 + 8);
  if (param_5 == 2) {
    if (-1 < *(int *)(iVar2 + 0x16a4)) {
      bVar5 = CARRY4(param_3,*(uint *)(iVar2 + 0x16a0));
      param_3 = param_3 + *(uint *)(iVar2 + 0x16a0);
      param_4 = param_4 + *(int *)(iVar2 + 0x16a4) + (uint)bVar5;
      goto LAB_0003f3c4;
    }
  }
  else {
    if (2 < param_5) {
      if (param_5 == 0x10000) {
        return *(undefined8 *)(iVar2 + 0x16a0);
      }
      return 0xffffffffffffffea;
    }
    if (param_5 != 0) {
      if (param_5 != 1) {
        return 0xffffffffffffffea;
      }
      bVar5 = CARRY4(param_3,*(uint *)(iVar2 + 0x16a8));
      param_3 = param_3 + *(uint *)(iVar2 + 0x16a8);
      param_4 = param_4 + *(int *)(iVar2 + 0x16ac) + (uint)bVar5;
    }
LAB_0003f3c4:
    if (*(int *)(param_1 + 0x18) == 0) {
      if (param_4 < 0) {
        uVar1 = 0xffffffea;
        param_4 = -1;
        av_log(param_1,0x10,"Seeking to nagative position.\n");
      }
      else {
        uVar3 = *(uint *)(iVar2 + 0x16a0);
        iVar4 = *(int *)(iVar2 + 0x16a4);
        if ((iVar4 == -1 && uVar3 == 0xffffffff) ||
           ((int)((param_4 - iVar4) - (uint)(param_3 < uVar3)) < 0 !=
            (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar3))))) {
          uVar3 = param_3;
          iVar4 = param_4;
        }
        uVar1 = param_3;
        if (*(int *)(iVar2 + 0x16ac) != iVar4 || *(uint *)(iVar2 + 0x16a8) != uVar3) {
          uVar1 = FUN_0003f2ec();
          if ((int)uVar1 < 0) {
            param_4 = (int)uVar1 >> 0x1f;
          }
          else {
            *(uint *)(iVar2 + 0x16a8) = uVar3;
            *(int *)(iVar2 + 0x16ac) = iVar4;
            uVar1 = param_3;
          }
        }
      }
      goto LAB_0003f414;
    }
  }
  uVar1 = 0xfffffffb;
  param_4 = -1;
LAB_0003f414:
  return CONCAT44(param_4,uVar1);
}
