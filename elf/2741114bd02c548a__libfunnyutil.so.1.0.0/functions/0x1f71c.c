// 功能：QFunnyMetaDataSession：更新 ID3Pic。
// 名称：updateID3Pic
// 地址：0x1f71c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateID3Pic() */

void QFunnyMetaDataSession::updateID3Pic(void)

{
  QPaintDevice *in_r0;
  int iVar1;
  int in_r1;
  QDebug aQStack_70 [4];
  QDebug aQStack_6c [4];
  QImage aQStack_68 [12];
  undefined4 local_5c;
  char local_58 [8];
  char *local_50;
  char *local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  uStack_20 = 0;
  local_34 = 0;
  local_2c = 0;
  local_44 = 0;
  uStack_30 = uStack_40;
  uStack_28 = uStack_40;
  uStack_1c = uStack_40;
  iVar1 = (**(code **)(**(int **)(in_r1 + 8) + 0x38))(*(int **)(in_r1 + 8),&local_44,0x200);
  if (iVar1 == -1) {
    QImage::QImage((QImage *)in_r0);
  }
  else {
    QImage::QImage(aQStack_68,local_44,0x200,0x200,0xd,0,0);
    local_50 = "qfunnymetadatasession.cpp";
    local_4c = "QImage QFunnyMetaDataSession::updateID3Pic()";
    local_58[0] = '\x01';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = -0x39;
    local_58[5] = '\x01';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_48 = "default";
    QMessageLogger::debug(local_58,"D/FPMetaSession %s(%d):updateID3Pic ok","updateID3Pic");
    local_58[4] = -0x38;
    local_58[5] = '\x01';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_58[0] = '\x01';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_50 = "qfunnymetadatasession.cpp";
    local_4c = "QImage QFunnyMetaDataSession::updateID3Pic()";
    local_48 = "default";
    QMessageLogger::debug();
    operator<<(aQStack_6c,aQStack_70,aQStack_68);
    QDebug::~QDebug(aQStack_6c);
    QDebug::~QDebug(aQStack_70);
    QPaintDevice::QPaintDevice(in_r0);
    *(code **)in_r0 = __aeabi_unwind_cpp_pr1;
    *(undefined4 *)(in_r0 + 0xc) = local_5c;
    local_5c = 0;
    QImage::~QImage(aQStack_68);
  }
  return;
}
