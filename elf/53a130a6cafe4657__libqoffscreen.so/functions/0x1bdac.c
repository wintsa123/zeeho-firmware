// 功能：实现 getUnscaledGlyph：查询、读取或获取所需数据；调用 QFontEngineFT::getUnscaledGlyph、lockFace、FT_Set_Transform、FT_Load_Glyph、FUN_0001bbec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getUnscaledGlyph
// 地址：0x1bdac
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::getUnscaledGlyph(unsigned int, QPainterPath*, glyph_metrics_t*) */

void __thiscall
QFontEngineFT::getUnscaledGlyph
          (QFontEngineFT *this,uint param_1,QPainterPath *param_2,glyph_metrics_t *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  QPainterPath *local_20;
  glyph_metrics_t *pgStack_1c;

  local_20 = param_2;
  pgStack_1c = param_3;
  iVar1 = lockFace(this,1,param_2,param_3,this,param_1);
  FT_Set_Transform(iVar1,0);
  FT_Load_Glyph(iVar1,param_1,8);
  iVar2 = *(int *)(iVar1 + 0x54);
  local_20 = (QPainterPath *)0x0;
  pgStack_1c = (glyph_metrics_t *)0x0;
  uVar3 = *(undefined4 *)(iVar2 + 0x20);
  uVar7 = *(undefined4 *)(iVar2 + 0x1c);
  uVar4 = *(undefined4 *)(iVar2 + 0x18);
  *(int *)(param_3 + 4) = -*(int *)(iVar2 + 0x24);
  uVar5 = *(undefined4 *)(iVar2 + 0x40);
  *(undefined4 *)param_3 = uVar3;
  *(undefined4 *)(param_3 + 8) = uVar4;
  *(undefined4 *)(param_3 + 0xc) = uVar7;
  *(undefined4 *)(param_3 + 0x10) = uVar5;
  if ((*(uint *)(**(int **)(this + 0x88) + 8) & 1) == 0) {
    FUN_0001bbec(iVar2,&local_20,param_2);
  }
  else {
    iVar6 = (uint)*(ushort *)(iVar1 + 0x44) << 6;
    FUN_0001b7c0(iVar1,iVar2,&local_20,param_2,iVar6,iVar6);
  }
  FT_Set_Transform(iVar1,*(int *)(this + 0x88) + 0xc,0);
  unlockFace(this);
  return;
}
