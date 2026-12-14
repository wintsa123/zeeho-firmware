// 功能：实现 dfb_core_part_initialize：初始化、分配或创建对象并建立所需关联；调用 dfb_core_shmpool、direct_messages_bug、direct_calloc、DirectFBErrorString、direct_messages_error，使用字符串 "dfb_core_part_initialize"，并访问全局量 LAB_00046e1c，根据条件分支处理。
// 名称：dfb_core_part_initialize
// 地址：0x46da4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_core_part_initialize(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  uVar1 = dfb_core_shmpool();
  if (*(char *)(param_2 + 0xb) != '\0') {
    if ((int)(*direct_config << 0x1c) < 0) {
      return 0x192fa3ab;
    }
    direct_messages_bug("dfb_core_part_initialize","core_parts.c",0x3c,"%s already initialized",
                        *param_2);
    return 0x192fa3ab;
  }
  iVar5 = 0;
  if (param_2[1] != 0) {
    iVar5 = direct_calloc(1,param_2[1]);
  }
  if (param_2[2] == 0) {
    iVar2 = (*(code *)param_2[3])(param_1,iVar5);
    if (iVar2 == 0) {
      iVar4 = 0;
LAB_00046e1c:
      param_2[9] = iVar5;
      param_2[10] = iVar4;
      *(undefined1 *)(param_2 + 0xb) = 1;
      return 0;
    }
    iVar4 = 0;
    if ((*direct_config & 8) != 0) goto LAB_00046e0a;
LAB_00046de8:
    uVar6 = *param_2;
    uVar3 = DirectFBErrorString(iVar2);
    direct_messages_error
              ("DirectFB/Core: Could not initialize \'%s\' core!\n    --> %s\n",uVar6,uVar3);
  }
  else {
    iVar4 = fusion_shcalloc(uVar1,1);
    iVar2 = (*(code *)param_2[3])(param_1,iVar5,iVar4);
    if (iVar2 == 0) {
      if (iVar4 != 0) {
        core_arena_add_shared_field(param_1,*param_2,iVar4);
      }
      goto LAB_00046e1c;
    }
    if (-1 < (int)(*direct_config << 0x1c)) goto LAB_00046de8;
  }
  if (iVar4 != 0) {
    fusion_shfree(uVar1,iVar4);
  }
LAB_00046e0a:
  if (iVar5 == 0) {
    return iVar2;
  }
  direct_free(iVar5);
  return iVar2;
}
