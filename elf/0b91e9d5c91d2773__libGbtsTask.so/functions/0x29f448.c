// 功能：实现 CsrDhcpServerConverterInit：初始化、分配或创建对象并建立所需关联；调用 block、CsrMsgConvFind、CsrPmemAlloc、__stack_chk_fail，操作全局量 DAT_00485c2c，根据条件分支处理，读写参数对象字段。
// 名称：CsrDhcpServerConverterInit
// 地址：0x29f448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029f472) */

void CsrDhcpServerConverterInit(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrMsgConvFind();
  if (iVar3 == 0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x60e;
    *(undefined4 *)(puVar4 + 2) = 0x476d9c;
    *(undefined4 *)(puVar4 + 4) = 0;
    puVar1 = DAT_00485c2c;
    *(undefined4 *)(puVar4 + 6) = *DAT_00485c2c;
    *puVar1 = puVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
