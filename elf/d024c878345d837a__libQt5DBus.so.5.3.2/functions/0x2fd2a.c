// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QXmlStreamReader::attributes、FUN_0002421c、QXmlStreamAttributes::value、QStringRef::toString、QDBusUtil::isValidInterfaceName，使用字符串 "name"，并访问全局量 DAT_000439a6，根据条件分支处理。
// 名称：FUN_0002fd2a
// 地址：0x2fd2a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002fd2a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_78 [4];
  QString local_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_64 [8];
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 auStack_54 [8];
  undefined1 **local_4c;
  undefined1 *local_48;
  undefined1 ***local_44;
  QString *local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined1 ****local_34;
  int *piStack_30;

  QXmlStreamReader::attributes();
  FUN_0002421c(&local_3c,"name");
  QXmlStreamAttributes::value(&local_34,auStack_78,local_3c,uStack_38);
  QStringRef::toString();
  iVar1 = QDBusUtil::isValidInterfaceName(local_74);
  if (iVar1 != 0) {
    FUN_0002421c(&local_3c,"value");
    QXmlStreamAttributes::value(&local_34,auStack_78,local_3c,uStack_38);
    QStringRef::toString();
    FUN_0003106c(param_2,local_74,auStack_70);
    iVar3 = param_3 + 8;
    if (param_4 == 0) {
      FUN_0002421c(&local_34,&DAT_000439a6);
      FUN_00030b38(iVar3,local_34,piStack_30);
    }
    FUN_0002421c(auStack_64,"    <annotation value=\"");
    puVar4 = auStack_6c;
    QString::toHtmlEscaped();
    puVar5 = auStack_54;
    local_5c = auStack_64;
    local_58 = puVar4;
    FUN_0002421c(puVar5,&DAT_000439c1,puVar5,puVar4,puVar5);
    local_4c = &local_5c;
    local_44 = &local_4c;
    local_48 = puVar5;
    local_40 = local_74;
    FUN_0002421c(&local_3c,"\"/>\n");
    local_34 = &local_44;
    piStack_30 = &local_3c;
    iVar2 = FUN_00030c82(local_44);
    FUN_0002a9b4(iVar3,*(int *)(*(int *)(param_3 + 8) + 4) +
                       iVar2 + *(int *)(*(int *)local_40 + 4) + local_3c);
    FUN_0002a984(iVar3);
    local_68 = *(int *)(param_3 + 8);
    local_68 = local_68 + *(int *)(local_68 + 0xc) + *(int *)(local_68 + 4) * 2;
    FUN_00030d00(&local_34,&local_68);
    QString::resize(iVar3);
    FUN_00022f08(puVar4);
    FUN_00022f08(auStack_70);
  }
  FUN_00022f08(local_74);
  FUN_00030bda(auStack_78);
  return iVar1;
}
