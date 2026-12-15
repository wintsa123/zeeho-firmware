// 功能：将调用转交给 ObexUtilGetContinueRequest，不传入参数。
// 名称：CsrBtOpcGetObjReqHandler
// 地址：0x157300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015732e) */

void CsrBtOpcGetObjReqHandler(void)

{
  ObexUtilGetContinueRequest();
  return;
}
