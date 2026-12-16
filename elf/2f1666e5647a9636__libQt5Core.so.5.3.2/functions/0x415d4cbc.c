// 功能：QXmlStreamWriter：写入 CurrentToken。
// 名称：writeCurrentToken
// 地址：0x415d4cbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeCurrentToken(QXmlStreamReader const&) */

void __thiscall
QXmlStreamWriter::writeCurrentToken(QXmlStreamWriter *this,QXmlStreamReader *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQVar3;
  int local_5c;
  int local_54;
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar1 = QXmlStreamReader::tokenType(param_1);
  switch(uVar1) {
  case 0:
    break;
  default:
    local_3c = 1;
    uStack_38 = 0xf54;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/xml/qxmlstream.cpp";
    local_30 = "void QXmlStreamWriter::writeCurrentToken(const QXmlStreamReader&)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,"QXmlStreamWriter: writeCurrentToken() with invalid state.");
    break;
  case 2:
    writeStartDocument();
    break;
  case 3:
    writeEndDocument();
    break;
  case 4:
    QXmlStreamReader::namespaceDeclarations();
    for (local_5c = 0; local_5c < *(int *)(local_54 + 4); local_5c = local_5c + 1) {
      iVar2 = local_54 + local_5c * 0x1c + *(int *)(local_54 + 0xc);
      local_48 = iVar2 + 0xc;
      uStack_44 = *(undefined4 *)(iVar2 + 0x10);
      local_40 = *(undefined4 *)(iVar2 + 0x14);
      QStringRef::toString();
      uStack_38 = *(undefined4 *)(iVar2 + 4);
      local_34 = *(char **)(iVar2 + 8);
      local_3c = iVar2;
      QStringRef::toString();
      writeNamespace(this,aQStack_50,aQStack_4c);
      FUN_414d7bdc(aQStack_4c);
      FUN_414d7bdc(aQStack_50);
    }
    QXmlStreamReader::namespaceUri();
    QStringRef::toString();
    QXmlStreamReader::name();
    QStringRef::toString();
    writeStartElement((QString *)this,aQStack_50);
    FUN_414d7bdc(aQStack_4c);
    FUN_414d7bdc(aQStack_50);
    QXmlStreamReader::attributes();
    writeAttributes(this,(QXmlStreamAttributes *)&local_3c);
    FUN_415cd158((QXmlStreamAttributes *)&local_3c);
    FUN_415d7d46(&local_54);
    break;
  case 5:
    writeEndElement();
    break;
  case 6:
    pQVar3 = (QString *)&local_48;
    iVar2 = QXmlStreamReader::isCDATA(param_1);
    if (iVar2 == 0) {
      QXmlStreamReader::text();
      QStringRef::toString();
      writeCharacters((QString *)this);
    }
    else {
      QXmlStreamReader::text();
      QStringRef::toString();
      writeCDATA(this,pQVar3);
    }
    goto LAB_415d4e6e;
  case 7:
    QXmlStreamReader::text();
    QStringRef::toString();
    writeComment((QString *)this);
    goto LAB_415d4e6c;
  case 8:
    QXmlStreamReader::text();
    QStringRef::toString();
    writeDTD(this,(QString *)&local_48);
    goto LAB_415d4e6c;
  case 9:
    QXmlStreamReader::name();
    QStringRef::toString();
    writeEntityReference((QString *)this);
LAB_415d4e6c:
    pQVar3 = (QString *)&local_48;
LAB_415d4e6e:
    FUN_414d7bdc(pQVar3);
    break;
  case 10:
    pQVar3 = aQStack_50;
    QXmlStreamReader::processingInstructionTarget();
    QStringRef::toString();
    QXmlStreamReader::processingInstructionData();
    QStringRef::toString();
    writeProcessingInstruction((QString *)this,pQVar3);
    FUN_414d7bdc(aQStack_4c);
    goto LAB_415d4e6e;
  }
  return;
}
