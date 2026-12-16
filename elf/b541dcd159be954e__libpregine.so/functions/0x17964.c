// 功能：实现 STRM_BUF_GetContinuousStreamSize：检查条件或比较数据并返回判断结果；调用 GL_SemaphoreTake、GL_SemaphoreGive，操作全局量 LAB_00017986、LAB_0001798a，根据条件分支处理，读写参数对象字段。
// 名称：STRM_BUF_GetContinuousStreamSize
// 地址：0x17964
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetContinuousStreamSize
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff,param_3,param_4,param_4);
  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    if (uVar2 < uVar3) goto LAB_00017986;
  }
  else {
    uVar3 = puVar1[1];
    if (uVar3 <= *puVar1) {
      iVar4 = *puVar1 - uVar3;
      goto LAB_0001798a;
    }
LAB_00017986:
    uVar2 = *(uint *)(param_1 + 0x10);
  }
  iVar4 = uVar2 - uVar3;
LAB_0001798a:
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x18));
  return iVar4;
}
