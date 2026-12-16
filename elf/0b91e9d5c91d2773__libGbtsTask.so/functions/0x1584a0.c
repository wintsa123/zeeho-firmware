// 功能：实现 CsrBtPbPutHeaderParam：设置、写入或发送数据；调用 strlen、memcpy、CsrBtPbHeaderValSize、CsrBtPbReverseCopy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPbPutHeaderParam
// 地址：0x1584a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPbPutHeaderParam(undefined1 *param_1,int param_2,char *param_3)

{
  int iVar1;
  uint __n;
  uint uVar2;
  size_t sVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 == 2) {
    sVar3 = strlen(param_3);
    __n = sVar3 + 1 & 0xff;
    memcpy(param_1 + 2,param_3,__n);
  }
  else {
    __n = CsrBtPbHeaderValSize(param_2);
    CsrBtPbReverseCopy(param_1 + 2,param_3,__n);
  }
  uVar2 = 0;
  if (__n != 0) {
    *param_1 = (char)param_2;
    uVar2 = __n + 2 & 0xffff;
    param_1[1] = (char)__n;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
