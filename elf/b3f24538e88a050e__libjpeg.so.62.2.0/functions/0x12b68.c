// 功能：实现 jpeg_CreateCompress：转换、编码或序列化数据；调用 memset、jinit_memory_mgr，根据条件分支处理，读写参数对象字段。
// 名称：jpeg_CreateCompress
// 地址：0x12b68
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_CreateCompress(int *param_1,int param_2,int param_3)

{
  int iVar1;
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
  if (param_3 != 0x178) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x17800000015;
    puVar2[7] = param_3;
    (*(code *)*puVar2)(param_1);
  }
  iVar3 = param_1[3];
  iVar4 = *param_1;
  memset(param_1,0,0x178);
  param_1[3] = iVar3;
  *param_1 = iVar4;
  jinit_memory_mgr(param_1);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = iVar3;
  param_1[0x13] = iVar4;
  param_1[0x14] = iVar1;
  param_1[0x15] = 0;
  param_1[0x16] = iVar3;
  param_1[0x17] = iVar4;
  param_1[0x18] = iVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = iVar3;
  param_1[0x1b] = iVar4;
  param_1[0x1c] = iVar1;
  param_1[0x1d] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3ff00000;
  param_1[0x5c] = 0;
  param_1[5] = 100;
  return;
}
