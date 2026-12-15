// 功能：实现 comment：处理相关业务逻辑；调用 QMimeType::comment、FUN_415ca3f8、FUN_415ca486、QLocale::system、QLocale::name，使用字符串 "en_US"，并访问全局量 LAB_415cbc84，根据条件分支处理。
// 名称：comment
// 地址：0x415cbb8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::comment() const */

void QMimeType::comment(void)

{
  QString *pQVar1;
  int *in_r0;
  int *piVar2;
  int iVar3;
  int *in_r1;
  undefined1 *local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  char *local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  QString *local_30;

  FUN_415ca3f8();
  piVar2 = (int *)FUN_415ca486();
  (**(code **)(*piVar2 + 0x28))(piVar2,*in_r1);
  local_50 = QListData::shared_null;
  QLocale::system((QLocale *)&local_40);
  QLocale::name();
  FUN_414dc9cc(&local_50,auStack_38);
  FUN_414d7bdc(auStack_38);
  QLocale::~QLocale((QLocale *)&local_40);
  QLocale::system((QLocale *)&local_40);
  QLocale::uiLanguages();
  FUN_41574a72(&local_50,auStack_38);
  FUN_414dac86(auStack_38);
  QLocale::~QLocale((QLocale *)&local_40);
  FUN_414e7a20(auStack_38,&local_50);
  do {
    iVar3 = FUN_414e78b8(auStack_38);
    pQVar1 = local_30;
    if (iVar3 == 0) {
      FUN_414dac86(auStack_38);
      *in_r0 = *(int *)(*in_r1 + 4);
      FUN_414d5462();
LAB_415cbc84:
      FUN_414dac86(&local_50);
      return;
    }
    for (; local_34 != 0; local_34 = local_34 + -1) {
      local_40 = 1;
      local_3c = "C";
      iVar3 = QString::operator==(pQVar1,1,"C");
      if (iVar3 == 0) {
        local_4c = *(undefined4 *)pQVar1;
        FUN_414d5462();
      }
      else {
        local_4c = QString::fromLatin1_helper("en_US",5);
      }
      FUN_415cbed8(&local_48,*in_r1 + 8,(QString *)&local_4c);
      if (*(int *)(local_48 + 4) != 0) {
        *in_r0 = local_48;
        FUN_414d5462();
LAB_415cbc72:
        FUN_414d7bdc(&local_48);
        FUN_414d7bdc((QString *)&local_4c);
        FUN_414dac86(auStack_38);
        goto LAB_415cbc84;
      }
      iVar3 = QString::indexOf((QString *)&local_4c,0x5f,0,1);
      if (iVar3 != -1) {
        QString::left((int)auStack_44);
        FUN_415cbed8((QLocale *)&local_40,*in_r1 + 8,auStack_44);
        if (*(int *)(local_40 + 4) != 0) {
          *in_r0 = local_40;
          FUN_414d5462();
          FUN_414d7bdc((QLocale *)&local_40);
          FUN_414d7bdc(auStack_44);
          goto LAB_415cbc72;
        }
        FUN_414d7bdc((QLocale *)&local_40);
        FUN_414d7bdc(auStack_44);
      }
      FUN_414d7bdc(&local_48);
      FUN_414d7bdc((QString *)&local_4c);
    }
    local_30 = local_30 + 4;
  } while( true );
}
