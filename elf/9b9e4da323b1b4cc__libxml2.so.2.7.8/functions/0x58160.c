// 功能：实现 xmlShellSave：设置、写入或发送数据；调用 xmlSaveFile、__xmlGenericError、__xmlGenericErrorContext、htmlSaveFile，使用字符串 "Failed to save to %s "，并访问全局量 LAB_00058190，根据条件分支处理。
// 名称：xmlShellSave
// 地址：0x58160
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellSave(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  if (((param_1 == (undefined4 *)0x0) || (param_1[1] == 0)) ||
     (((param_2 == (char *)0x0 || (*param_2 == '\0')) &&
      (param_2 = (char *)*param_1, param_2 == (char *)0x0)))) {
LAB_00058190:
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1[1] + 4);
    if (iVar3 == 9) {
      iVar3 = xmlSaveFile(param_2);
      if (iVar3 < 0) {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
LAB_000581b4:
        (*pcVar4)(*puVar1,"Failed to save to %s\n",param_2);
      }
    }
    else {
      if (iVar3 != 0xd) {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar1,"To save to subparts of a document use the \'write\' command\n");
        goto LAB_00058190;
      }
      iVar3 = htmlSaveFile(param_2);
      if (iVar3 < 0) {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        goto LAB_000581b4;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
