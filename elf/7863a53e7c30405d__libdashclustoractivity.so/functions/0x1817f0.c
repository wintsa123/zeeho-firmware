// 功能：MusicThread 元调用分派：调用类型为0时按方法索引调用槽 slot_btGetMusicInfo、slot_updatePlayingTime 或 signal_update；调用类型为10且参数匹配 signal_update 时把返回值写 0。
// 名称：FUN_001817f0
// 地址：0x1817f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001817f0(MusicThread *param_1,int param_2,int param_3,undefined4 *param_4)

{
  RefCount *local_14;
  int iStack_10;

  if (param_2 == 0) {
    local_14 = (RefCount *)param_2;
    iStack_10 = param_3;
    if (param_3 == 1) {
      MusicThread::slot_btGetMusicInfo(param_1,*(BtMusicInfo **)param_4[1]);
    }
    else if (param_3 == 2) {
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      MusicThread::slot_updatePlayingTime(param_1,(QString *)&local_14);
      QString::~QString((QString *)&local_14);
    }
    else if (param_3 == 0) {
      MusicThread::signal_update(param_1,*(int *)param_4[1]);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == MusicThread::signal_update)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
