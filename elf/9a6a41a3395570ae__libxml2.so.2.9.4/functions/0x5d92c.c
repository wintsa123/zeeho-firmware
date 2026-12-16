// 功能：实现 htmlIsScriptAttribute：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "onclick"，并访问全局量 PTR_s_ondblclick_000f3bfc，根据条件分支处理。
// 名称：htmlIsScriptAttribute
// 地址：0x5d92c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlIsScriptAttribute(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if ((*param_1 == 'o') && (param_1[1] == 'n')) {
    pcVar2 = "onclick";
    ppuVar3 = &PTR_s_ondblclick_000f3bfc;
    while( true ) {
      iVar1 = xmlStrEqual(param_1,pcVar2);
      if (iVar1 != 0) {
        return 1;
      }
      if (ppuVar3 == (undefined **)&DAT_000f3c40) break;
      pcVar2 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
    }
  }
  return 0;
}
