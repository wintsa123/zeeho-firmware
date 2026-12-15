// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、ByteArray、QString::startsWith、Variant、QByteArray::reserve，使用字符串 "@ByteArray("，并访问全局量 LAB_4156b920，按多分支选择处理路径。
// 名称：FUN_4156b90e
// 地址：0x4156b90e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b90e(int *param_1,QByteArray *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_3 != 0) {
    FUN_414dabe4(&local_38,"@ByteArray(",param_3,param_4,param_3);
    iVar7 = QString::startsWith(param_1,local_38,uStack_34,1);
    if (iVar7 == 0) {
      FUN_414dabe4(&local_30,"@Variant(");
      bVar1 = QString::startsWith(param_1,local_30,uStack_2c,1);
      bVar1 = bVar1 ^ 1;
      goto LAB_4156b920;
    }
  }
  bVar1 = 0;
LAB_4156b920:
  iVar8 = 0;
  iVar9 = *(int *)(*(int *)param_2 + 4);
  QByteArray::reserve(param_2,iVar9 + (*(int *)(*param_1 + 4) * 3) / 2);
  iVar5 = 0;
  iVar7 = 0;
  do {
    if (*(int *)(*param_1 + 4) <= iVar8) {
      if (iVar5 == 0) {
        iVar7 = *(int *)param_2;
        if (*(int *)(iVar7 + 4) <= iVar9) {
          return;
        }
        if ((*(char *)(iVar7 + iVar9 + *(int *)(iVar7 + 0xc)) != ' ') &&
           (*(char *)(iVar7 + *(int *)(iVar7 + 4) + *(int *)(iVar7 + 0xc) + -1) != ' ')) {
          return;
        }
      }
      QByteArray::insert(param_2,iVar9,'\"');
      QByteArray::operator+=(param_2,'\"');
      return;
    }
    uVar2 = FUN_4156ad8e(*param_1,iVar8);
    uVar10 = (uint)uVar2;
    if (uVar10 == 0x3b) {
      if (iVar7 == 0) {
        iVar7 = 1;
LAB_4156bb2e:
        if (bVar1 != 0) {
LAB_4156bb32:
          uVar3 = FUN_4156ad8e(*param_1,iVar8);
          QString::QString((QString *)&local_38,uVar3);
          QTextCodec::fromUnicode((QString *)&local_30);
          QByteArray::append(param_2,(QByteArray *)&local_30);
          FUN_414d7bbc((QByteArray *)&local_30);
          FUN_414d7bdc((QString *)&local_38);
          goto LAB_4156ba68;
        }
        QByteArray::operator+=(param_2,(char)uVar2);
        iVar6 = 0;
        iVar5 = iVar7;
      }
      else {
LAB_4156b988:
        if (5 < (uVar10 & 0xffffffdf) - 0x41) goto LAB_4156b9ee;
LAB_4156b992:
        QByteArray::operator+=(param_2,"\\x");
        QByteArray::number((uint)&local_30,uVar10);
        QByteArray::append(param_2,(QByteArray *)&local_30);
LAB_4156baa4:
        FUN_414d7bbc((QByteArray *)&local_30);
LAB_4156ba52:
        iVar6 = 1;
        iVar5 = iVar7;
      }
    }
    else {
      if ((uVar10 == 0x2c) || (uVar10 == 0x3d)) {
        if (iVar7 != 0) goto LAB_4156b988;
        iVar7 = 1;
      }
      else {
        if (iVar7 != 0) {
          iVar7 = extraout_r2;
          if (9 < uVar10 - 0x30) goto LAB_4156b988;
          goto LAB_4156b992;
        }
        iVar7 = extraout_r2;
      }
LAB_4156b9ee:
      if (uVar10 < 0xe) {
        switch(uVar10) {
        case 0:
          QByteArray::operator+=(param_2,"\\0");
          goto LAB_4156ba52;
        default:
switchD_4156b9fa_caseD_1:
          if (0x1f < uVar10) {
            if (uVar10 < 0x7f) goto LAB_4156bb2e;
            if (bVar1 != 0) goto LAB_4156bb32;
          }
          QByteArray::operator+=(param_2,"\\x");
          QByteArray::number((uint)&local_30,uVar10);
          QByteArray::append(param_2,(QByteArray *)&local_30);
          goto LAB_4156baa4;
        case 7:
          pcVar4 = "\\a";
          break;
        case 8:
          pcVar4 = "\\b";
          break;
        case 9:
          pcVar4 = "\\t";
          break;
        case 10:
          pcVar4 = "\\n";
          break;
        case 0xb:
          pcVar4 = "\\v";
          break;
        case 0xc:
          pcVar4 = "\\f";
          break;
        case 0xd:
          pcVar4 = "\\r";
        }
        QByteArray::operator+=(param_2,pcVar4);
      }
      else {
        if ((uVar10 != 0x22) && (uVar10 != 0x5c)) goto switchD_4156b9fa_caseD_1;
        QByteArray::operator+=(param_2,'\\');
        QByteArray::operator+=(param_2,(char)uVar2);
      }
LAB_4156ba68:
      iVar6 = 0;
      iVar5 = iVar7;
    }
    iVar8 = iVar8 + 1;
    iVar7 = iVar6;
  } while( true );
}
