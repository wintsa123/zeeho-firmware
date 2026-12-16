// 功能：实现 xmlStringDecodeEntities：解析输入并执行相应处理流程；调用 xmlStrlen、xmlStringLenDecodeEntities，根据条件分支处理。
// 名称：xmlStringDecodeEntities
// 地址：0x39a40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlStringDecodeEntities
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
               undefined1 param_6)

{
  undefined4 uVar1;

  if (param_2 != 0 && param_1 != 0) {
    uVar1 = xmlStrlen(param_2);
    xmlStringLenDecodeEntities(param_1,param_2,uVar1,param_3,param_4,param_5,param_6);
  }
  return;
}
