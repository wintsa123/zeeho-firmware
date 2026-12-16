// 功能：实现 plist_data_val_contains：处理相关业务逻辑；调用 plist_get_node_type、memmem，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_data_val_contains
// 地址：0x18130
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

uint plist_data_val_contains(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 7) {
    pvVar2 = memmem((void *)**(undefined4 **)(param_1 + 0xc),(*(undefined4 **)(param_1 + 0xc))[2],
                    param_2,param_3);
    return (uint)(pvVar2 != (void *)0x0);
  }
  return 0xffffffff;
}
