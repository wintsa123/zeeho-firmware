// 功能：实现 xmlSchemaParse：解析输入并执行相应处理流程；调用 xmlSchemaInitTypes、FUN_00077c48、FUN_000760dc、FUN_00079a40、FUN_00077160，使用字符串 "xmlSchemaParse"，并访问全局量 LAB_00087c5c，根据条件分支处理。
// 名称：xmlSchemaParse
// 地址：0x87b78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaParse(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_14 [2];

  local_14[0] = 0;
  xmlSchemaInitTypes();
  if (param_1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = FUN_00077c48(param_1);
  if (iVar1 == 0) {
LAB_00087c5c:
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_000760dc();
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    iVar1 = 0;
    FUN_00079a40(param_1,"xmlSchemaParse","An internal error occured");
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar2 = FUN_00077160(*(undefined4 *)(param_1 + 0x50));
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    **(int **)(param_1 + 0x1c) = iVar1;
    iVar2 = FUN_00082294(param_1,0,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),0,0,0,
                         local_14);
    if (iVar2 == -1) goto LAB_00087c56;
    if (iVar2 == 0) {
      if (local_14[0] == 0) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          pcVar3 = "Failed to locate the main schema resource";
        }
        else {
          pcVar3 = "Failed to locate the main schema resource at \'%s\'";
        }
        FUN_0007bdf8(param_1,0x6dd,0,0,pcVar3,*(int *)(param_1 + 0x2c),0);
      }
      else {
        iVar2 = FUN_00086ec8(param_1,iVar1);
        if (iVar2 == -1) {
LAB_00087c56:
          xmlSchemaFree(iVar1);
          goto LAB_00087c5c;
        }
        if (*(int *)(param_1 + 0x14) == 0) {
          *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(local_14[0] + 0x14);
          *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x34);
          *(int *)(param_1 + 0x24) = iVar1;
          iVar2 = FUN_00085af0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
          if (iVar2 == -1) goto LAB_00087c56;
        }
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      xmlSchemaFree(iVar1);
      iVar1 = 0;
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar1 = 0;
        FUN_000760dc(*(int *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return iVar1;
}
