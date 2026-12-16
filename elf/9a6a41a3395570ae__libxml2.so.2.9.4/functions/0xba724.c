// 功能：实现 xmlTextWriterWriteVFormatComment：转换、编码或序列化数据；调用 FUN_000b951c、FUN_000b95a4、xmlTextWriterWriteComment，使用字符串 "xmlTextWriterWriteVFormatComment : invalid wr…"，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteVFormatComment
// 地址：0xba724
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteVFormatComment(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
    FUN_000b951c(1,"xmlTextWriterWriteVFormatComment : invalid writer!\n");
  }
  else {
    iVar1 = FUN_000b95a4(param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = xmlTextWriterWriteComment(param_1,iVar1);
      (*xmlFree)(iVar1);
    }
  }
  return uVar2;
}
