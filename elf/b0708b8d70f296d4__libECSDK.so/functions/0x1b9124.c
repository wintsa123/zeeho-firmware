// 功能：实现 ERR_set_mark：设置、写入或发送数据；调用 ERR_get_state，根据条件分支处理，返回处理结果。
// 名称：ERR_set_mark
// 地址：0x1b9124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_mark(void)

{
  ERR_STATE *pEVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  bool bVar5;

  pEVar1 = ERR_get_state();
  uVar2 = 0;
  if (pEVar1 != (ERR_STATE *)0x0) {
    piVar4 = (int *)pEVar1->top;
    puVar3 = (undefined1 *)pEVar1->bottom;
    bVar5 = (int *)puVar3 != piVar4;
    if (bVar5) {
      piVar4 = pEVar1->err_flags + (int)((int)piVar4 + -2);
      puVar3 = (undefined1 *)(piVar4[2] | 1);
    }
    uVar2 = (uint)bVar5;
    if (bVar5) {
      piVar4[2] = (int)puVar3;
    }
  }
  return uVar2;
}
