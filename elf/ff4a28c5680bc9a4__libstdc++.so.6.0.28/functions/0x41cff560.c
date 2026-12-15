// 功能：实现 tellp：处理相关业务逻辑；调用 std::wostream::tellp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tellp
// 地址：0x41cff560
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::tellp() */

void std::wostream::tellp(void)

{
  undefined8 *in_r0;
  int *in_r1;
  int *piVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(*in_r1 + -0xc);
  *(undefined4 *)(in_r0 + 1) = 0;
  *(undefined4 *)((int)in_r0 + 0xc) = 0;
  *in_r0 = 0xff;
  if ((*(uint *)((int)in_r1 + iVar2 + 0x14) & 5) == 0) {
    piVar1 = *(int **)((int)in_r1 + iVar2 + 0x7c);
    (**(code **)(*piVar1 + 0x10))(&local_28,piVar1,0,0,1,0x10);
    *(undefined4 *)in_r0 = local_28;
    *(undefined4 *)((int)in_r0 + 4) = uStack_24;
    *(undefined4 *)(in_r0 + 1) = uStack_20;
    *(undefined4 *)((int)in_r0 + 0xc) = uStack_1c;
  }
  return;
}
