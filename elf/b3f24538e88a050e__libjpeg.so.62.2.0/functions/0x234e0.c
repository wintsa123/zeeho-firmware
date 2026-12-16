// 功能：实现 jpeg_CreateDecompress：初始化、分配或创建对象并建立所需关联；调用 memset、jinit_memory_mgr、jinit_marker_reader、jinit_input_controller，根据条件分支处理，读写参数对象字段。
// 名称：jpeg_CreateDecompress
// 地址：0x234e0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_CreateDecompress(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  param_1[1] = 0;
  if (param_2 != 0x3e) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x3e0000000c;
    puVar2[7] = param_2;
    (*(code *)*puVar2)();
  }
  if (param_3 != 0x1d0) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x1d000000015;
    puVar2[7] = param_3;
    (*(code *)*puVar2)(param_1);
  }
  iVar4 = *param_1;
  iVar3 = param_1[3];
  memset(param_1,0,0x1d0);
  param_1[4] = 1;
  *param_1 = iVar4;
  param_1[3] = iVar3;
  jinit_memory_mgr(param_1);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = iVar3;
  param_1[0x2b] = iVar4;
  param_1[0x2c] = iVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = iVar3;
  param_1[0x2f] = iVar4;
  param_1[0x30] = iVar1;
  param_1[0x31] = 0;
  param_1[0x32] = iVar3;
  param_1[0x33] = iVar4;
  param_1[0x34] = iVar1;
  param_1[0x4c] = 0;
  jinit_marker_reader(param_1);
  jinit_input_controller(param_1);
  param_1[5] = 200;
  __s = (void *)(**(code **)param_1[1])(param_1,0,0x48);
  param_1[0x69] = (int)__s;
  memset(__s,0,0x48);
  return;
}
