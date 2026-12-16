// 功能：实现 plist_dict_get_item：中止执行流程或报告断言失败；调用 plist_get_node_type、strlen、FUN_00011fec、FUN_0001832c、__assert_fail，使用字符串 "PLIST_KEY == plist_get_node_type(current)"，根据条件分支处理，包含循环遍历。
// 名称：plist_dict_get_item
// 地址：0x17524
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_dict_get_item(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *local_28 [2];
  size_t local_20;
  undefined4 local_1c;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    iVar1 = **(int **)(param_1 + 0xc);
    if (iVar1 != 0) {
      local_28[0] = param_2;
      local_20 = strlen(param_2);
      local_1c = 0;
      uVar2 = FUN_00011fec(iVar1,local_28);
      return uVar2;
    }
    iVar1 = FUN_0001832c(param_1);
    while (iVar1 != 0) {
      puVar4 = *(undefined4 **)(iVar1 + 0xc);
      iVar3 = plist_get_node_type(iVar1);
      if (iVar3 != 8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PLIST_KEY == plist_get_node_type(current)","plist.c",0x2b6,
                      "plist_dict_get_item");
      }
      if ((puVar4 != (undefined4 *)0x0) && (iVar3 = strcmp(param_2,(char *)*puVar4), iVar3 == 0)) {
        uVar2 = FUN_00018340(iVar1);
        return uVar2;
      }
      FUN_00018340(iVar1);
      iVar1 = FUN_00018340();
    }
  }
  return 0;
}
