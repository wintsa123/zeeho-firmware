// 功能：实现 hasInternalSubset：检查条件或比较数据并返回判断结果；调用 __xmlGenericError、__xmlGenericErrorContext、xmlSAX2HasInternalSubset，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT_000d7c14，根据条件分支处理。
// 名称：hasInternalSubset
// 地址：0xa0428
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void hasInternalSubset(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  code *pcVar2;

  if (DAT_000d7c14 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","hasInternalSubset");
    param_2 = extraout_r1;
  }
  DAT_000d7c14 = DAT_000d7c14 + 1;
  xmlSAX2HasInternalSubset(param_1,param_2,&DAT_000d7be4,param_4);
  return;
}
