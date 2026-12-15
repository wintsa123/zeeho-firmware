// 功能：SysLanguage：读取 LanguageCodec。
// 名称：getLanguageCodec
// 地址：0x4212b010
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguage::getLanguageCodec(QString const&) */

SysLanguage * __thiscall SysLanguage::getLanguageCodec(SysLanguage *this,QString *param_1)

{
  int iVar1;
  char *pcVar2;

  *(undefined4 **)this = &QArrayData::shared_null;
  iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangEnglish);
  if (iVar1 == 0) {
    iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangChinese);
    if (iVar1 == 0) {
      iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangChinese_cs);
      if (iVar1 == 0) {
        iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangJapanese);
        if (iVar1 == 0) {
          iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangDutch);
          if (iVar1 == 0) {
            iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangFrench);
            if (iVar1 == 0) {
              iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangItalian);
              if (iVar1 == 0) {
                iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangKorean);
                if (iVar1 == 0) {
                  iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangPortuguese);
                  if (iVar1 == 0) {
                    iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangRussian);
                    if (iVar1 == 0) {
                      iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangSpanish);
                      if (iVar1 == 0) {
                        iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangThai);
                        if (iVar1 == 0) {
                          iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangGerman);
                          if (iVar1 == 0) {
                            return this;
                          }
                          pcVar2 = "CP273";
                        }
                        else {
                          pcVar2 = "TIS-620";
                        }
                      }
                      else {
                        pcVar2 = "CP284";
                      }
                    }
                    else {
                      pcVar2 = "KOI8-R";
                    }
                  }
                  else {
                    pcVar2 = "cp860";
                  }
                }
                else {
                  pcVar2 = "EUC-KR";
                }
              }
              else {
                pcVar2 = "cp1252";
              }
            }
            else {
              pcVar2 = "cp1252";
            }
          }
          else {
            pcVar2 = "cp1252";
          }
        }
        else {
          pcVar2 = "Shift-JIS";
        }
      }
      else {
        pcVar2 = "Big5";
      }
    }
    else {
      pcVar2 = "GBK";
    }
  }
  else {
    pcVar2 = "ISO-8859-1";
  }
  QByteArray::operator=((QByteArray *)this,pcVar2);
  return this;
}
