// 功能：实现 xmlTextReaderReadString：查询、读取或获取所需数据；调用 xmlStrdup、FUN_0008f140、FUN_0008ee8c、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderReadString
// 地址：0x8f97e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadString(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar4 = *(int *)(param_1 + 0x40);
  }
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 != 2) {
    if (iVar3 == 3) {
      if (*(int *)(iVar4 + 0x28) == 0) {
        return 0;
      }
      uVar1 = xmlStrdup(*(int *)(iVar4 + 0x28));
      return uVar1;
    }
    if (iVar3 != 1) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x14) != 0) && (iVar3 = FUN_0008f140(), iVar3 != -1)) {
      uVar1 = FUN_0008ee8c(*(undefined4 *)(iVar4 + 0xc));
      return uVar1;
    }
  }
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"Unimplemented block at %s:%d\n","xmlreader.c",0x6f3);
  return 0;
}
