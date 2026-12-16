// 功能：实现 CsrBtScSspCompareResLocalBondingS：检查条件或比较数据并返回判断结果；调用 block、CsrBtCmScDmUserConfirmationRequestNegRes、CsrBtScSspCompareResBondingS，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspCompareResLocalBondingS
// 地址：0x1846f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184760) */

void CsrBtScSspCompareResLocalBondingS(int param_1)

{
  if (*(char *)(param_1 + 0x144) != '\x01') {
    return;
  }
  if (*(char *)(param_1 + 0x141) == '\x02') {
    *(undefined1 *)(param_1 + 0x144) = 2;
    *(undefined1 *)(param_1 + 0x143) = 5;
    CsrBtCmScDmUserConfirmationRequestNegRes
              (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
    return;
  }
  CsrBtScSspCompareResBondingS();
  return;
}
