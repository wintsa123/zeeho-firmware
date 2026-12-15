// 功能：实现 xmlShellWrite：设置、写入或发送数据；调用 xmlSaveFile、__xmlGenericError、__xmlGenericErrorContext、htmlSaveFile、fopen64，使用字符串 "Failed to write to %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellWrite
// 地址：0x580bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellWrite(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  FILE *__stream;
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;

  if (((param_3 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    if (*(int *)(param_3 + 4) == 9) {
      iVar2 = xmlSaveFile(param_2,*(undefined4 *)(param_1 + 4),param_3,9,param_4);
      if (-2 < iVar2) {
        return 0;
      }
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
    }
    else if (*(int *)(param_3 + 4) == 0xd) {
      iVar2 = htmlSaveFile(param_2,*(undefined4 *)(param_1 + 4));
      if (-1 < iVar2) {
        return 0;
      }
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
    }
    else {
      __stream = fopen64(param_2,"w");
      if (__stream != (FILE *)0x0) {
        xmlElemDump(__stream,*(undefined4 *)(param_1 + 4),param_3);
        fclose(__stream);
        return 0;
      }
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
    }
    (*pcVar3)(*puVar1,"Failed to write to %s\n",param_2);
  }
  return 0xffffffff;
}
