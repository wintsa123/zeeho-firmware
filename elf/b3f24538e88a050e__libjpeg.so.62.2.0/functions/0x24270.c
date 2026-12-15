// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、fflush、ferror，根据条件分支处理。
// 名称：FUN_00024270
// 地址：0x24270
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00024270(int *param_1)

{
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t __n;

  iVar3 = param_1[6];
  __n = 0x1000 - *(int *)(iVar3 + 4);
  if ((__n != 0) &&
     (sVar1 = fwrite(*(void **)(iVar3 + 0x18),1,__n,*(FILE **)(iVar3 + 0x14)), sVar1 != __n)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x25;
    (*(code *)*puVar2)(param_1);
  }
  fflush(*(FILE **)(iVar3 + 0x14));
  iVar3 = ferror(*(FILE **)(iVar3 + 0x14));
  if (iVar3 == 0) {
    return;
  }
  puVar2 = (undefined4 *)*param_1;
  puVar2[5] = 0x25;
                    /* WARNING: Could not recover jumptable at 0x0002429a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1);
  return;
}
