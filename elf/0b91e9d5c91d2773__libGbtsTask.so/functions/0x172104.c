// 功能：实现 CsrBtAvrcpCtUtilCheckRemoteRdy：检查条件或比较数据并返回判断结果；调用 CsrBtAvrcpUtilConnect、__stack_chk_fail，操作全局量 LAB_0017212c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtUtilCheckRemoteRdy
// 地址：0x172104
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilCheckRemoteRdy(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    uVar2 = 0x8007;
    goto LAB_0017212c;
  }
  if (param_2 <= *(ushort *)(param_1 + 100)) {
    if (*(char *)(param_1 + 0x1e) != '\x03') {
      uVar2 = 0x8008;
      goto LAB_0017212c;
    }
    if ((param_3 != 0) || (*(char *)(param_1 + 0x42) == '\x03')) {
      uVar2 = 0x8000;
      goto LAB_0017212c;
    }
    if ((int)((uint)*(ushort *)(param_1 + 0xdc) << 0x19) < 0) {
      CsrBtAvrcpUtilConnect(param_1);
      uVar2 = 0x8000;
      goto LAB_0017212c;
    }
  }
  uVar2 = 0x8009;
LAB_0017212c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
