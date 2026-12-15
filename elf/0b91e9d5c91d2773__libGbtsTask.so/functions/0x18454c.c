// 功能：实现 CsrBtScDmSmUserPasskeyRequestIndLocalBondingS：处理相关业务逻辑；调用 block、CsrBtCmScDmUserPasskeyRequestNegRes、CsrBtScDmSmUserPasskeyRequestIndBondingS，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmUserPasskeyRequestIndLocalBondingS
// 地址：0x18454c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018459e) */

void CsrBtScDmSmUserPasskeyRequestIndLocalBondingS(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 4;
  if (*(char *)(param_1 + 0x141) == '\x02') {
    CsrBtCmScDmUserPasskeyRequestNegRes
              (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
    return;
  }
  CsrBtScDmSmUserPasskeyRequestIndBondingS();
  return;
}
