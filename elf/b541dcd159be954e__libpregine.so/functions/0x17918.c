// 功能：实现 STRM_BUF_GetStreamSize：检查条件或比较数据并返回判断结果；调用 GL_SemaphoreTake、GL_SemaphoreGive，操作全局量 LAB_00017938，根据条件分支处理，读写参数对象字段。
// 名称：STRM_BUF_GetStreamSize
// 地址：0x17918
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetStreamSize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff,param_3,param_4,param_4);
  puVar2 = *(uint **)(param_1 + 4);
  if (puVar2 == (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 8);
    uVar4 = *(uint *)(param_1 + 0xc);
    if (uVar1 < uVar4) goto LAB_00017938;
  }
  else {
    uVar1 = *puVar2;
    uVar4 = puVar2[1];
    if (uVar1 < uVar4) goto LAB_00017938;
  }
  uVar4 = uVar4 + *(int *)(param_1 + 0x10);
LAB_00017938:
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x18));
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  iVar3 = *(int *)(param_1 + 0x10);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x18));
  return iVar3 - (uVar4 - uVar1);
}
