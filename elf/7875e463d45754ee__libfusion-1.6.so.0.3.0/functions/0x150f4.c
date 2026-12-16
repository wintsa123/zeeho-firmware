// 功能：实现 fusion_object_set_property：设置、写入或发送数据；调用 fusion_hash_create、fusion_shstrdup、direct_messages_warn、fusion_hash_replace、fusion_shfree，使用字符串 "fusion_object_set_property"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_object_set_property
// 地址：0x150f4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_set_property(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x88) == 0) {
    iVar1 = fusion_hash_create(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),1,0,0xb,
                               param_1 + 0x88);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = fusion_shstrdup(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),param_2);
  if (iVar1 == 0) {
    iVar3 = 0x192fa3b2;
    direct_messages_warn("fusion_object_set_property","object.c",0x23b,"out of memory");
  }
  else {
    iVar2 = fusion_hash_replace(*(undefined4 *)(param_1 + 0x88),iVar1,param_3,0,param_4);
    iVar3 = 0;
    if (iVar2 != 0) {
      fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),iVar1);
      return iVar2;
    }
  }
  return iVar3;
}
