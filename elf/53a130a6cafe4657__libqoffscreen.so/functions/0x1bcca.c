// 功能：实现 shouldUseDesignMetrics：检查条件或比较数据并返回判断结果；调用 QFontEngineFT::shouldUseDesignMetrics，根据条件分支处理，返回处理结果。
// 名称：shouldUseDesignMetrics
// 地址：0x1bcca
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::shouldUseDesignMetrics(QFlags<QFontEngine::ShaperFlag>) const */

uint __thiscall QFontEngineFT::shouldUseDesignMetrics(QFontEngineFT *this,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  if ((*(uint *)(**(int **)(this + 0x88) + 8) & 1) != 0) {
    if (1 < *(uint *)(this + 0x90)) {
      return (param_2 & 3) >> 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
