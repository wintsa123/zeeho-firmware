// 功能：实现 tellp：处理相关业务逻辑；调用 std::wostream::tellp，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：tellp
// 地址：0x286390
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::tellp() */

void std::wostream::tellp(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int *piVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(*in_r1 + -0xc);
  in_r0[2] = 0;
  in_r0[3] = 0;
  *in_r0 = 0xffffffff;
  in_r0[1] = 0xffffffff;
  if ((*(uint *)((int)in_r1 + iVar2 + 0x14) & 5) == 0) {
    piVar1 = *(int **)((int)in_r1 + iVar2 + 0x7c);
    (**(code **)(*piVar1 + 0x10))(&local_28,piVar1,0,0,1,0x10);
    *in_r0 = local_28;
    in_r0[1] = uStack_24;
    in_r0[2] = uStack_20;
    in_r0[3] = uStack_1c;
    return;
  }
  return;
}
