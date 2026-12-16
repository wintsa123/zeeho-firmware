// 功能：构造 EventLoopGroup 对象。
// 名称：EventLoopGroup
// 地址：0x3fdae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::EventLoopGroup(unsigned short, aws_allocator*) */

EventLoopGroup * __thiscall
Aws::Crt::Io::EventLoopGroup::EventLoopGroup
          (EventLoopGroup *this,ushort param_1,aws_allocator *param_2)

{
  undefined4 uVar1;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  uVar1 = aws_event_loop_group_new_default(param_2,param_1,0);
  *(undefined4 *)this = uVar1;
  if (*(int *)this == 0) {
    uVar1 = aws_last_error();
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
