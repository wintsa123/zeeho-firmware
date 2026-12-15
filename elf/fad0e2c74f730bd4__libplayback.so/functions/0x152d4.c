// 功能：实现 stateChanged：处理相关业务逻辑；调用 playback::ClientPlayer::stateChanged，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：stateChanged
// 地址：0x152d4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::stateChanged(playback::SPPlayer::state_e) */

void playback::ClientPlayer::stateChanged(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (*(code **)(*piVar1 + 8) != stateChanged + 1) {
                    /* WARNING: Could not recover jumptable at 0x000152ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 8))();
      return;
    }
    piVar1 = (int *)piVar1[2];
  } while (piVar1 != (int *)0x0);
  return;
}
