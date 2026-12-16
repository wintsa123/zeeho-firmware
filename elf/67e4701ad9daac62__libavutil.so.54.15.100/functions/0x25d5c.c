// 功能：实现 av_opt_child_class_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x00025d62，返回处理结果。
// 名称：av_opt_child_class_next
// 地址：0x25d5c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_opt_child_class_next(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00025d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x1c))(param_2);
  return uVar1;
}
