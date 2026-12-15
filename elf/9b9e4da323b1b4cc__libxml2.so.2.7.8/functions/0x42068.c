// 功能：实现 xmlSetListDoc：设置、写入或发送数据；调用 xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSetListDoc
// 地址：0x42068
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetListDoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x18)) {
    if (param_2 != *(int *)(param_1 + 0x20)) {
      xmlSetTreeDoc(param_1,param_2,param_3,*(int *)(param_1 + 0x20),param_4);
      param_3 = extraout_r2;
    }
  }
  return;
}
