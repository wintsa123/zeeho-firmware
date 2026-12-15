// 功能：实现 qDetectCpuFeatures：处理相关业务逻辑；调用 FUN_4150bb48、qgetenv、QByteArray::prepend、QByteArray::indexOf、FUN_414d7bbc，使用字符串 "Incompatible processor. This Qt build require…"，并访问全局量 DAT_41621428，根据条件分支处理。
// 名称：qDetectCpuFeatures
// 地址：0x4150bbf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qDetectCpuFeatures() */

void qDetectCpuFeatures(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  uVar1 = FUN_4150bb48();
  qgetenv((char *)&local_38);
  if (*(int *)(local_38 + 4) != 0) {
    QByteArray::prepend((QByteArray *)&local_38,' ');
    uVar3 = 0;
    piVar4 = &DAT_41621428;
    do {
      iVar2 = QByteArray::indexOf((QByteArray *)&local_38,&UNK_41621458 + *piVar4,0);
      if (iVar2 != -1) {
        uVar1 = uVar1 & ~(1 << (uVar3 & 0xff));
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 != 0xb);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    qt_cpu_features = uVar1 | 0x80000000;
    FUN_414d7bbc(&local_38);
    return;
  }
  uVar1 = ~uVar1 & 2;
  fputs("Incompatible processor. This Qt build requires the following features:\n   ",stderr);
  uVar3 = 0;
  do {
    if ((1 << (uVar3 & 0xff) & uVar1) != 0) {
      fputs(&UNK_41621458 + (&DAT_41621428)[uVar3],stderr);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0xb);
  fputc(10,stderr);
  fflush(stderr);
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = -0x59;
  local_34[5] = '\x01';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qsimd.cpp";
  local_28 = "void qDetectCpuFeatures()";
  local_24 = "default";
  iVar2 = ffs(uVar1);
                    /* WARNING: Subroutine does not return */
  QMessageLogger::fatal
            (local_34,"Aborted. Incompatible processor: missing feature 0x%x -%s.",uVar1,
             &UNK_41621458 + (&DAT_41621428)[iVar2 + -1]);
}
