// 功能：实现 xmlSetTreeDoc：设置、写入或发送数据；调用 xmlSetListDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSetTreeDoc
// 地址：0x42084
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetTreeDoc(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) != param_2)) {
    if (*(int *)(param_1 + 4) == 1) {
      for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
        *(int *)(iVar1 + 0x20) = param_2;
        xmlSetListDoc(*(undefined4 *)(iVar1 + 0xc),param_2);
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      xmlSetListDoc(*(int *)(param_1 + 0xc),param_2);
    }
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}
