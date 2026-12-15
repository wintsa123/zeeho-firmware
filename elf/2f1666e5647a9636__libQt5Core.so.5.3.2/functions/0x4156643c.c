// 功能：实现 toLocalFile：处理相关业务逻辑；调用 QUrl::toLocalFile、isLocalFile、path、host、FUN_41563d30，操作全局量 DAT_4167fc00，根据条件分支处理，返回处理结果。
// 名称：toLocalFile
// 地址：0x4156643c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::toLocalFile() const */

void QUrl::toLocalFile(void)

{
  undefined1 *puVar1;
  short sVar2;
  undefined4 *in_r0;
  int iVar3;
  QUrl *in_r1;
  undefined1 local_50 [4];
  undefined1 *local_4c;
  int local_48;
  undefined *local_44;
  int local_40;
  int local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  QString *pQStack_2c;

  iVar3 = isLocalFile(in_r1);
  if (iVar3 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    local_4c = QArrayData::shared_null;
    path((QString *)&local_48);
    if (*(int *)(*(int *)(*(int *)in_r1 + 0x14) + 4) == 0) {
      QString::operator=((QString *)&local_4c,(QString *)&local_48);
    }
    else {
      local_44 = &DAT_4167fc00;
      host(&local_40);
      if ((*(int *)(local_48 + 4) < 1) || (sVar2 = FUN_41563d30(local_48,0), sVar2 == 0x2f)) {
        local_3c = local_48;
        FUN_414d5462();
      }
      else {
        local_50[0] = 0x2f;
        local_30 = local_50;
        pQStack_2c = (QString *)&local_48;
        FUN_41567506(&local_3c,&local_30);
      }
      QString::QString((QString *)&local_38,
                       *(int *)(local_3c + 4) + *(int *)(local_44 + 4) + *(int *)(local_40 + 4),0);
      local_34 = local_38 + *(int *)(local_38 + 0xc);
      FUN_414dac68(&local_44);
      FUN_414dac68(&local_40,&local_34);
      FUN_414dac68(&local_3c,&local_34);
      puVar1 = local_38;
      local_38 = local_4c;
      local_4c = puVar1;
      FUN_414d7bdc((QString *)&local_38);
      FUN_414d7bdc(&local_3c);
      FUN_414d7bdc(&local_40);
      FUN_414d7bdc(&local_44);
    }
    puVar1 = local_4c;
    local_4c = QArrayData::shared_null;
    *in_r0 = puVar1;
    FUN_414d7bdc((QString *)&local_48);
    FUN_414d7bdc((QString *)&local_4c);
  }
  return;
}
