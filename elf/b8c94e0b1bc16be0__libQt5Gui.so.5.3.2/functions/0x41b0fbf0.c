// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0fb20、QFontEngine::GlyphCacheEntry::~GlyphCacheEntry、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0fbf0
// 地址：0x41b0fbf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0fbf0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *local_20;
  int *local_1c;
  undefined4 *puStack_18;

  local_20 = param_1;
  local_1c = param_2;
  puStack_18 = param_3;
  if (1 < *(uint *)(*param_2 + 8)) {
    local_20 = (undefined4 *)*param_3;
    FUN_41b0fb20(&local_1c,param_2,&local_20);
    *param_3 = local_1c;
  }
  piVar2 = (int *)*param_3;
  piVar3 = (int *)*param_2;
  if (piVar2 != piVar3) {
    iVar1 = *piVar2;
    piVar3 = (int *)piVar2[1];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    piVar3 = (int *)*piVar2;
    QFontEngine::GlyphCacheEntry::~GlyphCacheEntry((GlyphCacheEntry *)(piVar2 + 2));
    operator_delete(piVar2);
    *(int *)(*param_2 + 0xc) = *(int *)(*param_2 + 0xc) + -1;
  }
  *param_1 = piVar3;
  return param_1;
}
