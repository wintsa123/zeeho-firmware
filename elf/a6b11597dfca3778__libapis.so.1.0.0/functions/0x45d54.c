// 功能：读取 16 段 EQ 初始参数：调用 initEqValue16 填充结构数组后，把每项偏移 +8 的 16 位值依次追加到 QList<int> 并逐项调试输出。
// 名称：getEqInitValue
// 地址：0x45d54
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getEqInitValue(QList<int>&) */

void __thiscall AudioControl::getEqInitValue(AudioControl *this,QList *param_1)

{
  QDebug *this_00;
  audio_ext_eq_parameter_t *paVar1;
  int iVar2;
  QDebug aQStack_26c [4];
  uint local_268 [2];
  char *local_260;
  char *pcStack_25c;
  char *local_258;
  audio_ext_eq_parameter_t aaStack_254 [564];

  paVar1 = aaStack_254;
  iVar2 = 0;
  AudioControlPrivate::initEqValue16(*(AudioControlPrivate **)(this + 8),paVar1);
  do {
    local_268[0] = (uint)*(ushort *)(paVar1 + 8);
    iVar2 = iVar2 + 1;
    paVar1 = paVar1 + 0x1c;
    QList<int>::append((QList<int> *)param_1,(int *)local_268);
  } while (iVar2 != 0x10);
  iVar2 = 0;
  do {
    local_268[0] = 1;
    local_268[1] = 0x4e4;
    local_260 = "audioctrl/audiocontrol.cpp";
    pcStack_25c = "void AudioControl::getEqInitValue(QList<int>&)";
    local_258 = "default";
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<(aQStack_26c,"list=");
    QDebug::operator<<(this_00,*(int *)(*(int *)param_1 +
                                        (*(int *)(*(int *)param_1 + 8) + iVar2) * 4 + 0x10));
    iVar2 = iVar2 + 1;
    QDebug::~QDebug(aQStack_26c);
  } while (iVar2 != 0x10);
  return;
}
