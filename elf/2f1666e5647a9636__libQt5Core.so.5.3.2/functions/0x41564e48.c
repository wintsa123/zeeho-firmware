// 功能：实现 toString：处理相关业务逻辑；调用 QUrl::toString、isValid、QMessageLogger::warning、isLocalFile、path，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4167ea6c，根据条件分支处理。
// 名称：toString
// 地址：0x41564e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::toString(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::toString(undefined4 *param_1,QUrl *param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined *puVar5;
  undefined1 *local_40;
  undefined2 *local_3c;
  undefined4 uStack_38;
  undefined2 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar2 = isValid(param_2);
  if (iVar2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    if (param_3 == 0x7f00000) {
      local_34 = (undefined2 *)0x1;
      uStack_30 = 0xc7d;
      param_3 = 0;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qurl.cpp";
      local_28 = "QString QUrl::toString(QUrl::FormattingOptions) const";
      local_24 = "default";
      QMessageLogger::warning
                ((char *)&local_34,
                 "QUrl: QUrl::FullyDecoded is not permitted when reconstructing the full URL");
    }
    else if (((((int)(param_3 << 0x16) < 0) && (-1 < (int)(param_3 << 0x1a))) &&
             ((-1 < (int)((uint)*(byte *)(*(int *)param_2 + 0x28) << 0x19) ||
              ((int)(param_3 << 0x19) < 0)))) &&
            (((-1 < (int)((uint)*(byte *)(*(int *)param_2 + 0x28) << 0x18) ||
              ((int)(param_3 << 0x18) < 0)) && (iVar2 = isLocalFile(param_2), iVar2 != 0)))) {
      path(param_1,param_2,param_3);
      return param_1;
    }
    local_40 = QArrayData::shared_null;
    if ((int)(param_3 << 6) < 0) {
      param_3 = param_3 & 0xfeffffff;
    }
    else {
      param_3 = param_3 | 0x1000000;
    }
    if (((param_3 & 1) == 0) &&
       (iVar2 = *(int *)param_2, (int)((uint)*(byte *)(iVar2 + 0x28) << 0x1f) < 0)) {
      FUN_414e775e(&local_40,*(int *)(*(int *)(iVar2 + 8) + 4) + 1);
      iVar3 = FUN_415126f8(&local_40);
      local_34 = (undefined2 *)(iVar3 + *(int *)(local_40 + 4) * 2);
      FUN_414dac68(iVar2 + 8,&local_34);
      puVar4 = local_34 + 1;
      *local_34 = 0x3a;
      local_34 = puVar4;
      QString::resize((QString *)&local_40,
                      (int)puVar4 - (int)(local_40 + *(int *)(local_40 + 0xc)) >> 1);
    }
    iVar2 = QString::startsWith((QString *)(*(int *)param_2 + 0x18),0x2f,1);
    if (((param_3 & 0x1e) == 0x1e) || ((*(byte *)(*(int *)param_2 + 0x28) & 0x1e) == 0)) {
      iVar3 = isLocalFile(param_2);
      if ((iVar3 != 0) && (iVar2 != 0)) {
        FUN_414dabe4(&local_3c,&DAT_4167ea6c);
        local_34 = local_3c;
        uStack_30 = uStack_38;
        QString::append(&local_40,local_3c,uStack_38);
      }
    }
    else {
      FUN_414dabe4(&local_34,&DAT_4167ea6c);
      local_3c = local_34;
      uStack_38 = uStack_30;
      QString::append(&local_40,local_34,uStack_30);
      FUN_4156744c(*(undefined4 *)param_2,&local_40,param_3,0xff);
    }
    if (-1 < (int)(param_3 << 0x1a)) {
      FUN_41567364(*(undefined4 *)param_2,&local_40,param_3,0xff);
    }
    if ((-1 < (int)(param_3 << 0x19)) &&
       ((int)((uint)*(byte *)(*(int *)param_2 + 0x28) << 0x19) < 0)) {
      FUN_414e76c0(&local_40,0x3f);
      FUN_41563d94(&local_40,*(int *)param_2 + 0x1c,param_3,&DAT_4167f4a4);
    }
    if ((-1 < (int)(param_3 << 0x18)) && (*(char *)(*(int *)param_2 + 0x28) < '\0')) {
      FUN_414e76c0(&local_40,0x23);
      puVar5 = (undefined *)0x0;
      if ((param_3 & 0xc00000) != 0) {
        puVar5 = &DAT_4167f4a4;
      }
      FUN_41563d94(&local_40,*(int *)param_2 + 0x20,param_3,puVar5);
    }
    puVar1 = local_40;
    local_40 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_40);
  }
  return param_1;
}
