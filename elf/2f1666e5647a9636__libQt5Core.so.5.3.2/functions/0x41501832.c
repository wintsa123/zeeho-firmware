// 功能：实现 matchingLocales：处理相关业务逻辑；调用 block、QLocale::matchingLocales、QLocale、FUN_41502364、FUN_415021e2，操作全局量 DAT_4160c80a、DAT_415e2fa6，根据条件分支处理，包含循环遍历。
// 名称：matchingLocales
// 地址：0x41501832
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4150190e) */
/* QLocale::matchingLocales(QLocale::Language, QLocale::Script, QLocale::Country) */

QLocale * __thiscall QLocale::matchingLocales(QLocale *this,uint param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  QLocalePrivate *pQVar2;
  ushort *puVar3;
  undefined1 *local_30;
  uint uStack_2c;
  uint uStack_28;

  if (((param_2 < 0x13b) && (param_3 < 0x69)) && (param_4 < 0x102)) {
    local_30 = QListData::shared_null;
    uStack_2c = param_2;
    uStack_28 = param_3;
    if (param_2 == 1) {
      QLocale((QLocale *)&uStack_2c,1,0);
      FUN_41502364(&local_30,(QLocale *)&uStack_2c);
      FUN_415021e2(this,&local_30);
      ~QLocale((QLocale *)&uStack_2c);
    }
    else {
      if ((param_3 == 0 && param_4 == 0) && param_2 == 0) {
        FUN_4150223c();
      }
      for (puVar3 = (ushort *)
                    (&DAT_4160c80a + (uint)*(ushort *)(&DAT_415e2fa6 + param_2 * 2) * 0x90);
          (puVar1 = local_30, puVar3 != (ushort *)&UNK_4161d33a &&
          ((param_2 == 0 || (*puVar3 == param_2)))); puVar3 = puVar3 + 0x48) {
        if (((param_3 == 0) || (puVar3[1] == param_3)) && ((param_4 == 0 || (puVar3[2] == param_4)))
           ) {
          pQVar2 = (QLocalePrivate *)FUN_41501ce4(puVar3,0);
          QLocale((QLocale *)&uStack_2c,pQVar2);
          FUN_41502364(&local_30,(QLocale *)&uStack_2c);
          ~QLocale((QLocale *)&uStack_2c);
        }
      }
      local_30 = QListData::shared_null;
      *(undefined1 **)this = puVar1;
    }
    FUN_415020e8(&local_30);
  }
  else {
    *(undefined1 **)this = QListData::shared_null;
  }
  return this;
}
