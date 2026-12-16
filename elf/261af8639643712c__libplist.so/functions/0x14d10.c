// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_data、plist_new_plist_data、plist_get_node_type、strdup、hash_table_new，操作全局量 LAB_0001494e_1、LAB_00014990_1，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00014d10
// 地址：0x14d10
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00014d10(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  void *__dest;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar9;
  int *piVar8;
  size_t __size;
  undefined4 uVar10;
  int local_24;
  undefined4 uStack_20;

  local_24 = 0;
  iVar4 = param_1;
  uStack_20 = param_3;
  piVar1 = (int *)plist_get_data();
  piVar2 = (int *)plist_new_plist_data();
  piVar7 = piVar2;
  piVar8 = piVar1;
  do {
    piVar9 = piVar8 + 1;
    *piVar7 = *piVar8;
    piVar7 = piVar7 + 1;
    piVar8 = piVar9;
  } while (piVar9 != piVar1 + 6);
  uVar3 = plist_get_node_type(param_1);
  switch(uVar3) {
  case 3:
  case 8:
    pcVar5 = strdup((char *)*piVar1);
    *piVar2 = (int)pcVar5;
    break;
  case 5:
    if (*piVar1 != 0) {
      iVar4 = hash_table_new(&LAB_0001494e_1,&LAB_00014990_1,0,*piVar1,iVar4);
      iVar6 = node_first_child(param_1);
      while ((iVar4 != 0 && (iVar6 != 0))) {
        uVar10 = *(undefined4 *)(iVar6 + 0x14);
        uVar3 = node_next_sibling(iVar6);
        hash_table_insert(iVar4,uVar10,uVar3);
        node_next_sibling(iVar6);
        iVar6 = node_next_sibling();
      }
      *piVar2 = iVar4;
    }
    break;
  case 7:
    __size = piVar1[2];
    __dest = malloc(__size);
    *piVar2 = (int)__dest;
    memcpy(__dest,(void *)*piVar1,__size);
  }
  local_24 = plist_new_node(piVar2);
  if (*param_2 == 0) {
    *param_2 = local_24;
  }
  else {
    node_attach();
  }
  uVar3 = node_iterator_create(*(undefined4 *)(param_1 + 0x20));
  while (iVar4 = node_iterator_next(uVar3), iVar4 != 0) {
    FUN_00014d10(iVar4,&local_24);
  }
  node_iterator_destroy(uVar3);
  return;
}
