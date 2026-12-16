// 功能：实现 getGlyphBearings：查询、读取或获取所需数据；调用 QFontEngineMulti::getGlyphBearings、FUN_41b0f908，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar2 + 0xa0 处的函数指针间接调用。
// 名称：getGlyphBearings
// 地址：0x41b0d51e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::getGlyphBearings(unsigned int, float*, float*) */

void __thiscall
QFontEngineMulti::getGlyphBearings
          (QFontEngineMulti *this,uint param_1,float *param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = *(int *)(this + 0x88);
  uVar3 = param_1 >> 0x18;
  if ((*(int *)(iVar1 + 4) <= (int)(param_1 >> 0x18)) ||
     (*(int *)(iVar1 + uVar3 * 4 + *(int *)(iVar1 + 0xc)) == 0)) {
    (**(code **)(*(int *)this + 0xcc))(this,uVar3);
  }
  piVar2 = (int *)FUN_41b0f908(this,uVar3);
                    /* WARNING: Could not recover jumptable at 0x41b0d56c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xa0))(piVar2,param_1 & 0xffffff,param_2,param_3);
  return;
}
