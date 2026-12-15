// 功能：实现 fusion_object_set_string_property：设置、写入或发送数据；调用 fusion_shstrdup、direct_messages_warn、fusion_object_set_property、fusion_shfree，使用字符串 "fusion_object_set_string_property"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_object_set_string_property
// 地址：0x15210
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_set_string_property(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = fusion_shstrdup(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),param_3);
  if (iVar1 == 0) {
    direct_messages_warn("fusion_object_set_string_property","object.c",0x274,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = fusion_object_set_property(param_1,param_2,iVar1,0);
  if (iVar2 == 0) {
    return 0;
  }
  fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),iVar1);
  return iVar2;
}
