// 功能：实现 dec：处理相关业务逻辑；调用 splus_shared_ptr::reference_count::dec、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。
// 名称：dec
// 地址：0x12744
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_shared_ptr::reference_count::dec() */

void splus_shared_ptr::reference_count::dec(void)

{
  bool bVar1;
  int *in_r0;
  int *in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = in_r1 + 1;
  do {
    ExclusiveAccess(in_r1);
    iVar2 = *in_r1;
    bVar1 = (bool)hasExclusiveAccess(in_r1);
  } while (!bVar1);
  *in_r1 = iVar2 + -1;
  *in_r0 = iVar2;
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2;
  in_r0[1] = iVar2;
  return;
}
