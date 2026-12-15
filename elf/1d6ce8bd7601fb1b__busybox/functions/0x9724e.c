// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097228，根据条件分支处理，返回处理结果。
// 名称：FUN_0009724e
// 地址：0x9724e
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009724e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint local_c;
  undefined4 uStack_8;

  if ((param_1 < 1) ||
     (local_c = param_2, uStack_8 = param_3,
     iVar2 = FUN_00097228(param_1,&local_c,0,param_4,param_1), iVar2 == -1)) {
    uVar1 = 0xffffffff;
  }
  else if ((local_c & 0x7f) == 0) {
    uVar1 = (local_c & 0xffff) >> 8;
  }
  else if ((local_c & 0xffff) - 1 < 0xff) {
    uVar1 = (local_c & 0x7f) + 0x180;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
