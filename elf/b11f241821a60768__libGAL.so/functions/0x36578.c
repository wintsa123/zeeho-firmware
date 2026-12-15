// 功能：实现 gcoOS_AtomSet：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：gcoOS_AtomSet
// 地址：0x36578
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AtomSet(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = param_3;
  return 0;
}
