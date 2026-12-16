// 功能：实现 CsrAmFindEndPointBySinkId：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst，包含循环遍历。
// 名称：CsrAmFindEndPointBySinkId
// 地址：0x298924
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindEndPointBySinkId(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst();
  while ((((puVar1 != (undefined4 *)0x0 && (*(ushort *)(puVar1 + 2) != param_2)) &&
          (*(ushort *)((int)puVar1 + 10) != param_2)) && (param_2 != 0xffff))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}
