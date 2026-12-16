// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QFontEngineFT::init、FUN_00020cca、FUN_0001ff94、FUN_0001d218，返回处理结果。
// 名称：init
// 地址：0x2022c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::init(QFontEngine::FaceId, bool, QFontEngine::GlyphFormat, QByteArray const&) */

undefined4 __thiscall
QFontEngineFT::init(QFontEngineFT *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_28 [16];

  FUN_00020cca(auStack_28);
  uVar1 = FUN_0001ff94(param_2,param_5);
  uVar1 = init(this,auStack_28,param_3,param_4,uVar1);
  FUN_0001d218(auStack_28);
  return uVar1;
}
