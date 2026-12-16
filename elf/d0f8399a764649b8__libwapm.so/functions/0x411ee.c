// 功能：实现 CompareExchange：检查条件或比较数据并返回判断结果；调用 webrtc::Atomic32Wrapper::CompareExchange、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00041208，根据条件分支处理，包含循环遍历。
// 名称：CompareExchange
// 地址：0x411ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::CompareExchange(int, int) */

bool __thiscall
webrtc::Atomic32Wrapper::CompareExchange(Atomic32Wrapper *this,int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;

  piVar1 = *(int **)(*(int *)this + 4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    bVar2 = *piVar1 == param_2;
    if (!bVar2) goto LAB_00041208;
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = param_1;
  bVar2 = true;
LAB_00041208:
  DataMemoryBarrier(0x1b);
  return bVar2;
}
