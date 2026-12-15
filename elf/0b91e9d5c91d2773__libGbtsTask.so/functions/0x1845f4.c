// 功能：实现 CsrBtScDmSmPinRequestIndLocalBondingS：处理相关业务逻辑；调用 block、CsrBtScDmSmPinRequestIndBondingS、CsrBtCmScDmPinRequestNegRes，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmPinRequestIndLocalBondingS
// 地址：0x1845f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018464e) */

void CsrBtScDmSmPinRequestIndLocalBondingS(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 4;
  if (*(char *)(param_1 + 0x141) == '\x01') {
    CsrBtScDmSmPinRequestIndBondingS();
    return;
  }
  if (*(char *)(param_1 + 0x141) == '\x02') {
    CsrBtCmScDmPinRequestNegRes
              (*(undefined4 *)(*(int *)(param_1 + 0x20) + 8),
               *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
    return;
  }
  return;
}
