// 功能：实现 CsrBtCmL2caConftabInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemFree、CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabInit
// 地址：0x1a966c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabInit(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;

  iVar2 = __stack_chk_guard;
  uVar4 = *param_1;
  *param_2 = 0;
  CsrPmemFree(uVar4);
  pvVar5 = (void *)CsrPmemAlloc(100);
  pvVar5 = memset(pvVar5,0,100);
  uVar1 = *param_2;
  *param_1 = pvVar5;
  iVar3 = __stack_chk_guard;
  *param_2 = uVar1 + 1;
  *(undefined2 *)((int)pvVar5 + (uint)uVar1 * 2) = 0x8000;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
