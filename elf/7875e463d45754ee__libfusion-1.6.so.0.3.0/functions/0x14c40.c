// 功能：实现 fusion_object_pool_create：初始化、分配或创建对象并建立所需关联；调用 fusion_shcalloc、direct_messages_warn、fusion_skirmish_init2、fusion_skirmish_add_permissions、fusion_shstrdup，使用字符串 "fusion_object_pool_create"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_object_pool_create
// 地址：0x14c40
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_pool_create
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_6 + 8);
  iVar1 = fusion_shcalloc(*(undefined4 *)(iVar4 + 0x53c),1,0x58);
  if (iVar1 == 0) {
    direct_messages_warn("fusion_object_pool_create","object.c",0xb1,"out of memory");
  }
  else {
    if (*(char *)(fusion_config + 0xc) == '\0') {
      fusion_skirmish_init2(iVar1 + 8,param_1,param_6);
      fusion_skirmish_add_permissions(iVar1 + 8,0,5);
    }
    else {
      fusion_skirmish_init2(iVar1 + 8,param_1,param_6,1);
    }
    uVar2 = *(undefined4 *)(iVar4 + 0x53c);
    *(int *)(iVar1 + 4) = iVar4;
    uVar2 = fusion_shstrdup(uVar2,param_1);
    uVar3 = *(undefined4 *)(iVar4 + 0x53c);
    *(undefined4 *)(iVar1 + 0x30) = param_2;
    *(undefined4 *)(iVar1 + 0x34) = param_3;
    *(undefined4 *)(iVar1 + 0x38) = param_4;
    *(undefined4 *)(iVar1 + 0x3c) = param_5;
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    fusion_hash_create(uVar3,2,0,0x11,iVar1 + 0x24);
    fusion_call_init(iVar1 + 0x40,0x14aa1,iVar1,param_6);
  }
  return iVar1;
}
