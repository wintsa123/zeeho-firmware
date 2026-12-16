// 功能：QTextDocument：设置 UseDesignMetrics。
// 名称：setUseDesignMetrics
// 地址：0x41b28266
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setUseDesignMetrics(bool) */

void __thiscall QTextDocument::setUseDesignMetrics(QTextDocument *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = *(int *)(this + 4);
  if (-((int)((uint)*(byte *)(iVar1 + 0xbd) << 0x1b) >> 0x1f) != (uint)param_1) {
    piVar3 = *(int **)(iVar1 + 0x94);
    *(byte *)(iVar1 + 0xbd) = *(byte *)(iVar1 + 0xbd) & 0xef | param_1 << 4;
    if (piVar3 != (int *)0x0) {
      uVar2 = FUN_41b2c6f0();
                    /* WARNING: Could not recover jumptable at 0x41b2829a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x48))(piVar3,0,0,uVar2);
      return;
    }
  }
  return;
}
