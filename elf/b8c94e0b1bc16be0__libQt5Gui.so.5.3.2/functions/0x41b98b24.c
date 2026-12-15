// 功能：构造 QPen 对象。
// 名称：QPen
// 地址：0x41b98b24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::QPen(Qt::PenStyle) */

QPen * __thiscall QPen::QPen(QPen *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iStack_2c;
  undefined4 uStack_28;

  iStack_2c = param_2;
  uStack_28 = param_3;
  if (param_2 == 0) {
    if (DAT_41bfadc4 < -1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x41b98c5c);
      (*pcVar1)();
    }
    uVar4 = (uint)DAT_41bfadc8;
    DataMemoryBarrier(0x1b);
    if (((DAT_41bfadc8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfadc8), iVar2 != 0)) {
      QBrush::QBrush((QBrush *)&iStack_2c,2,1);
      puVar3 = operator_new(0x28);
      *puVar3 = 1;
      QBrush::QBrush((QBrush *)(puVar3 + 2));
      puVar3[6] = &QArrayData::shared_null;
      puVar3[7] = 0;
      puVar3[8] = 0x40000000;
      *(byte *)(puVar3 + 9) = *(byte *)(puVar3 + 9) & 0xfc | 2;
      puVar3[1] = 0x3f800000;
      QBrush::operator=((QBrush *)(puVar3 + 2),(QBrush *)&iStack_2c);
      puVar3[4] = 0x10;
      puVar3[5] = 0x40;
      puVar3[3] = uVar4 & 1;
      DAT_41bfadcc = puVar3;
      QBrush::~QBrush((QBrush *)&iStack_2c);
      DAT_41bfadc4 = -1;
      __cxa_guard_release(&DAT_41bfadc8);
      __aeabi_atexit(&DAT_41bfadcc,0x41b98c99,&DAT_41bf7cf4);
    }
    *(undefined4 **)this = DAT_41bfadcc;
    FUN_41ade9bc();
  }
  else {
    QBrush::QBrush((QBrush *)&iStack_2c,2,1,param_4,this);
    puVar3 = operator_new(0x28);
    *puVar3 = 1;
    QBrush::QBrush((QBrush *)(puVar3 + 2));
    puVar3[6] = &QArrayData::shared_null;
    puVar3[7] = 0;
    puVar3[8] = 0x40000000;
    *(byte *)(puVar3 + 9) = *(byte *)(puVar3 + 9) & 0xfc | 2;
    puVar3[1] = 0x3f800000;
    QBrush::operator=((QBrush *)(puVar3 + 2),(QBrush *)&iStack_2c);
    puVar3[3] = param_2;
    puVar3[4] = 0x10;
    puVar3[5] = 0x40;
    *(undefined4 **)this = puVar3;
    QBrush::~QBrush((QBrush *)&iStack_2c);
  }
  return this;
}
