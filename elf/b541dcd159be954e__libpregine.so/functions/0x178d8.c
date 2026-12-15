// 功能：实现 STRM_BUF_GetFreeSize：清理、释放相关资源或注销对象；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：STRM_BUF_GetFreeSize
// 地址：0x178d8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetFreeSize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 != 0) {
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff,param_3,param_4,param_4);
    puVar2 = *(uint **)(param_1 + 4);
    if (puVar2 == (uint *)0x0) {
      uVar1 = *(uint *)(param_1 + 0xc);
      if (uVar1 <= *(uint *)(param_1 + 8)) {
        uVar1 = uVar1 + *(int *)(param_1 + 0x10);
      }
      iVar3 = uVar1 - *(uint *)(param_1 + 8);
    }
    else {
      uVar1 = puVar2[1];
      if (uVar1 <= *puVar2) {
        uVar1 = uVar1 + *(int *)(param_1 + 0x10);
      }
      iVar3 = uVar1 - *puVar2;
    }
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x18));
  }
  return iVar3;
}
