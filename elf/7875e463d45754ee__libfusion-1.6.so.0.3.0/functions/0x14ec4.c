// 功能：实现 fusion_object_create：初始化、分配或创建对象并建立所需关联；调用 fusion_skirmish_prevail、fusion_shcalloc、direct_messages_warn、fusion_skirmish_dismiss、fusion_ref_init，使用字符串 "fusion_object_create"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_object_create
// 地址：0x14ec4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_create(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_1 + 8;
  iVar5 = *(int *)(param_2 + 8);
  iVar1 = fusion_skirmish_prevail(iVar4);
  iVar3 = 0;
  if (iVar1 == 0) {
    iVar3 = fusion_shcalloc(*(undefined4 *)(iVar5 + 0x53c),1,*(undefined4 *)(param_1 + 0x30));
    if (iVar3 == 0) {
      direct_messages_warn("fusion_object_create","object.c",0x160,"out of memory",param_4);
      fusion_skirmish_dismiss(iVar4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x28);
      iVar6 = iVar3 + 0x20;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      iVar1 = iVar1 + 1;
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x28) = iVar1;
      *(int *)(iVar3 + 0x14) = iVar1;
      *(undefined4 *)(iVar3 + 0x18) = param_3;
      iVar1 = fusion_ref_init(iVar6,uVar2,param_2);
      if (iVar1 != 0) {
        fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),iVar3);
        fusion_skirmish_dismiss(iVar4);
        return 0;
      }
      fusion_ref_up(iVar6,0);
      iVar1 = fusion_ref_watch(iVar6,param_1 + 0x40,*(undefined4 *)(iVar3 + 0x14));
      if (iVar1 == 0) {
        iVar1 = fusion_reactor_new(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x2c),
                                   param_2);
        *(int *)(iVar3 + 0x80) = iVar1;
        if (iVar1 == 0) {
          fusion_ref_destroy(iVar6);
          fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),iVar3);
          fusion_skirmish_dismiss(iVar4);
          iVar3 = 0;
        }
        else {
          fusion_reactor_set_lock(iVar1,iVar4);
          fusion_vector_init(iVar3 + 0x90,1,*(undefined4 *)(iVar5 + 0x53c));
          uVar2 = *(undefined4 *)(param_1 + 0x24);
          *(int *)(iVar3 + 0xc) = param_1;
          *(int *)(iVar3 + 0x84) = iVar5;
          fusion_hash_insert(uVar2,*(undefined4 *)(iVar3 + 0x14),iVar3);
          fusion_skirmish_dismiss(iVar4);
        }
      }
      else {
        fusion_ref_destroy(iVar6);
        fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),iVar3);
        fusion_skirmish_dismiss(iVar4);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}
