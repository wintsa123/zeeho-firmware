// 功能：实现 ScSetHciStatusIfUnset：设置、写入或发送数据；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：ScSetHciStatusIfUnset
// 地址：0x18bbcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018bbf4) */

void ScSetHciStatusIfUnset(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x87) == '\x1f') {
    *(undefined1 *)(param_1 + 0x87) = param_2;
  }
  return;
}
