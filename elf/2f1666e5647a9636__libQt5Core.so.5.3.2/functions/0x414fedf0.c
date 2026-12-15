// 功能：实现 bcp47Name：处理相关业务逻辑；调用 QLocalePrivate::bcp47Name、FUN_414fd298、FUN_414feca0，操作全局量 DAT_415e5030，根据条件分支处理，返回处理结果。
// 名称：bcp47Name
// 地址：0x414fedf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::bcp47Name(char) const */

undefined4 * QLocalePrivate::bcp47Name(char param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *in_r1;
  short *psVar3;
  undefined1 *puVar4;
  short local_20;
  short local_1e;
  short local_1c;
  undefined2 uStack_1a;
  undefined1 auStack_18 [8];

  puVar2 = (undefined4 *)(int)param_1;
  psVar3 = (short *)*in_r1;
  sVar1 = *psVar3;
  if (sVar1 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else {
    if (sVar1 != 1) {
      _local_20 = CONCAT22(psVar3[1],sVar1);
      _local_1c = CONCAT22((short)((uint)in_r1 >> 0x10),psVar3[2]);
      FUN_414fd298(auStack_18,&local_20);
      FUN_414feca0(puVar2,auStack_18);
      return puVar2;
    }
    puVar4 = &DAT_415e5030;
  }
  *puVar2 = puVar4;
  return puVar2;
}
