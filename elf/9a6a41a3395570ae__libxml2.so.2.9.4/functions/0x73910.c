// 功能：实现 xmlXPathSetContextNode：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlXPathSetContextNode
// 地址：0x73910
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathSetContextNode(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x20) == *param_2) {
    param_2[1] = param_1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
