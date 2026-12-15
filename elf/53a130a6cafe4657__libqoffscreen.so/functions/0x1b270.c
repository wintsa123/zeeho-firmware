// 功能：QFontEngineFT：读取 SfntTableData。
// 名称：getSfntTableData
// 地址：0x1b270
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::getSfntTableData(unsigned int, unsigned char*, unsigned int*) const */

bool __thiscall
QFontEngineFT::getSfntTableData(QFontEngineFT *this,uint param_1,uchar *param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint local_14 [2];

  if ((*(uint *)(**(int **)(this + 0x88) + 8) & 8) == 0) {
    bVar1 = false;
  }
  else {
    local_14[0] = *param_3;
    iVar2 = FT_Load_Sfnt_Table(**(int **)(this + 0x88),param_1,0,param_2,local_14);
    *param_3 = local_14[0];
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
