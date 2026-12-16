// 功能：实现 WebRtcNsx_Create：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcNsx_Create
// 地址：0x323c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNsx_Create(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;

  pvVar1 = malloc(0x3344);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)((int)pvVar1 + 0xc3c) = 0;
  }
  return uVar2;
}
