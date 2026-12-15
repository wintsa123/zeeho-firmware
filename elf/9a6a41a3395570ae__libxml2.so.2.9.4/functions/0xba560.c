// 功能：实现 xmlTextWriterWriteRawLen：设置、写入或发送数据；调用 FUN_000b951c、FUN_000b9558、xmlListFront、xmlLinkGetData、FUN_000ba4a8，使用字符串 "xmlTextWriterWriteRawLen : invalid writer! "，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteRawLen
// 地址：0xba560
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteRawLen(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == (undefined4 *)0x0) {
    FUN_000b951c(1,"xmlTextWriterWriteRawLen : invalid writer!\n",param_3,param_4,param_4);
    return -1;
  }
  uVar4 = param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    FUN_000b9558(param_1,1,"xmlTextWriterWriteRawLen : invalid content!\n");
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = xmlLinkGetData();
    iVar1 = FUN_000ba4a8(param_1,uVar2);
    if (iVar1 < 0) {
      return -1;
    }
  }
  if (param_1[4] != 0) {
    param_1[5] = 0;
  }
  iVar3 = xmlOutputBufferWrite(*param_1,param_3,param_2);
  if (iVar3 < 0) {
    return -1;
  }
  return iVar3 + iVar1;
}
