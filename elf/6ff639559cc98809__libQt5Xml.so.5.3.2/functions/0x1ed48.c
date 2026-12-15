// 功能：实现 save：设置、写入或发送数据；调用 QDomNode::save、isDocument、QTextStream::codec、FUN_00021e38、FUN_00021c9c，使用字符串 "<?xml version="1.0" encoding=""，并访问全局量 LAB_0001ed06，根据条件分支处理。
// 名称：save
// 地址：0x1ed48
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::save(QTextStream&, int, QDomNode::EncodingPolicy) const */

void __thiscall QDomNode::save(QDomNode *this,QTextCodec *param_1,undefined4 param_2,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  QTextStream *pQVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  uint uVar9;
  int *piVar10;
  int local_3c;
  QRegExp aQStack_38 [4];
  uint *local_34;
  uint *local_30;
  undefined4 uStack_2c;

  if (*(int *)this == 0) {
    return;
  }
  iVar7 = isDocument(this);
  if (iVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001ed7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)this + 0x30))(*(int **)this,param_1,1,param_2);
    return;
  }
  iVar7 = *(int *)this;
  piVar10 = *(int **)(iVar7 + 0x14);
  if (param_4 != 1) {
    puVar5 = (undefined4 *)QTextStream::codec();
    (**(code **)*puVar5)((QByteArray *)aQStack_38,puVar5);
    pQVar6 = (QTextStream *)
             QTextStream::operator<<((QTextStream *)param_1,"<?xml version=\"1.0\" encoding=\"");
    pQVar6 = (QTextStream *)QTextStream::operator<<(pQVar6,(QByteArray *)aQStack_38);
    QTextStream::operator<<(pQVar6,"\"?>\n");
    piVar4 = piVar10;
    do {
      if (piVar4 == (int *)0x0) {
LAB_0001ed06:
        for (; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[3]) {
          (**(code **)(*piVar10 + 0x30))(piVar10,param_1,0,param_2);
        }
        FUN_00021e38((QByteArray *)aQStack_38);
        return;
      }
      iVar7 = FUN_00021c9c(piVar4);
      if (iVar7 != 0) {
        local_34 = (uint *)piVar4[7];
        FUN_00021d28();
        FUN_00021b1a(&local_30,&DAT_0002b722);
        iVar7 = QString::operator==((QString *)&local_34,local_30,uStack_2c);
        FUN_00021dbe((QString *)&local_34);
        if (iVar7 != 0) {
          piVar10 = (int *)piVar4[3];
          goto LAB_0001ed06;
        }
      }
      piVar4 = (int *)piVar4[3];
    } while( true );
  }
  if ((piVar10 == (int *)0x0) || (iVar2 = FUN_00021c9c(piVar10), iVar2 == 0)) {
LAB_0001ebfa:
    iVar2 = FUN_00021e52("UTF-8");
    uVar8 = 0;
    if (iVar2 == 0) goto LAB_0001ec0c;
  }
  else {
    local_34 = (uint *)piVar10[7];
    FUN_00021d28();
    FUN_00021b1a((QString *)&local_30,&DAT_0002b722);
    iVar2 = QString::operator==((QString *)&local_34,local_30,uStack_2c);
    FUN_00021dbe((QString *)&local_34);
    if (iVar2 == 0) goto LAB_0001ebfa;
    local_3c = piVar10[8];
    FUN_00021d28();
    FUN_00021b42((QString *)&local_30,"encoding\\s*=\\s*((\"([^\"]*)\")|(\'([^\']*)\'))",0xffffffff)
    ;
    QRegExp::QRegExp(aQStack_38,(QString *)&local_30,1,0);
    FUN_00021dbe((QString *)&local_30);
    QRegExp::indexIn(aQStack_38,&local_3c,0);
    QRegExp::cap((int)&local_34);
    if (local_34[1] == 0) {
      QRegExp::cap((int)&local_30);
      puVar1 = local_34;
      local_34 = local_30;
      local_30 = puVar1;
      FUN_00021dbe((QString *)&local_30);
      iVar2 = 0;
      if (local_34[1] != 0) goto LAB_0001eb90;
    }
    else {
LAB_0001eb90:
      QString::toLatin1_helper((QString *)&local_30);
      if ((1 < *local_30) || (local_30[3] != 0x10)) {
        if (*local_30 == 0) {
          uVar9 = 2;
        }
        else {
          uVar9 = 0;
        }
        if (*(char *)((int)local_30 + 0xb) < '\0') {
          uVar9 = uVar9 | 1;
        }
        QByteArray::reallocData((QString *)&local_30,local_30[1] + 1,uVar9);
      }
      iVar2 = FUN_00021e52(local_30[3] + (int)local_30);
      FUN_00021e38((QString *)&local_30);
    }
    FUN_00021dbe((QString *)&local_34);
    QRegExp::~QRegExp(aQStack_38);
    FUN_00021dbe(&local_3c);
    if (iVar2 == 0) goto LAB_0001ebfa;
  }
  QTextStream::setCodec(param_1);
  uVar8 = extraout_r1;
LAB_0001ec0c:
  iVar2 = 0;
  do {
    if (piVar10 == (int *)0x0) {
      return;
    }
    if (iVar2 == 0) {
      iVar2 = FUN_00021c9c(piVar10,uVar8);
      if (iVar2 != 0) {
        local_34 = (uint *)piVar10[7];
        FUN_00021d28();
        FUN_00021b1a(&local_30,&DAT_0002b722);
        iVar3 = QString::operator==((QString *)&local_34,local_30,uStack_2c);
        if (iVar3 != 0) {
          iVar2 = 0;
        }
        FUN_00021dbe((QString *)&local_34);
        if (iVar2 == 0) goto LAB_0001ec68;
      }
      piVar4 = *(int **)(iVar7 + 0x3c);
      (**(code **)(*piVar4 + 0x30))(piVar4,param_1,0,param_2);
      iVar2 = 1;
    }
LAB_0001ec68:
    (**(code **)(*piVar10 + 0x30))(piVar10,param_1,0,param_2);
    piVar10 = (int *)piVar10[3];
    uVar8 = extraout_r1_00;
  } while( true );
}
