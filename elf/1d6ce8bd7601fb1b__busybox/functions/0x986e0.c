// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 thunk_FUN_0009ddb6、FUN_000986d4、software_interrupt、FUN_000850cc，操作全局量 LAB_0009871e，根据条件分支处理，返回处理结果。
// 名称：FUN_000986e0
// 地址：0x986e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000986e0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  int local_28;
  int iStack_24;

  if (param_2 == 4) {
    param_3 = param_3 | 0x20000;
  }
  else {
    if (param_2 == 0xe) {
      iVar1 = thunk_FUN_0009ddb6(0xdd,param_1,0xe,param_3,0,0,0);
      goto LAB_0009871e;
    }
    if (param_2 == 9) {
      iVar1 = FUN_000986d4(param_1,0x10,&local_28);
      if (iVar1 == -0x16) {
        iVar1 = FUN_000986d4(param_1,9,param_3);
        return iVar1;
      }
      if (iVar1 == 0) {
        if (local_28 == 2) {
          return -iStack_24;
        }
        return iStack_24;
      }
      goto LAB_0009871e;
    }
    if (param_2 == 0x406) {
      uVar2 = FUN_000986d4(param_1,0x406,param_3);
      iVar1 = (int)uVar2;
      if (iVar1 == -0x16) {
        iVar1 = FUN_000986d4(param_1,(int)((ulonglong)uVar2 >> 0x20),0);
        if (iVar1 == -0x16) {
          iVar1 = FUN_000986d4(param_1,0,param_3);
          if (-1 < iVar1) {
            FUN_000986d4(iVar1,2,1);
          }
        }
        else {
          if (-1 < iVar1) {
            software_interrupt(0);
          }
          iVar1 = -0x16;
        }
      }
      else if (-1 < iVar1) {
        FUN_000986d4(iVar1,2,1);
      }
      goto LAB_0009871e;
    }
  }
  iVar1 = FUN_000986d4(param_1,param_2,param_3);
LAB_0009871e:
  iVar1 = FUN_000850cc(iVar1);
  return iVar1;
}
