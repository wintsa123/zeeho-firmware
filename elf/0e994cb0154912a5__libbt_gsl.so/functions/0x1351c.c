// 功能：实现 BT_GL_TimerDelete：清理、释放相关资源或注销对象；调用 logsystem_get_level、printf、GL_TimerDelete、GL_SemaphoreGive、fail，使用字符串 "[Bt_Stack][bt_gsl_timer]%s start! "，根据条件分支处理，读写参数对象字段。
// 名称：BT_GL_TimerDelete
// 地址：0x1351c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 BT_GL_TimerDelete(int param_1)

{
  uint uVar1;
  int param1;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][bt_gsl_timer]%s start!\n","BT_GL_TimerDelete");
  }
  if (*(int *)(param_1 + 8) != 0) {
    GL_TimerDelete();
    *(undefined4 *)(param_1 + 0x18) = 1;
    param1 = GL_SemaphoreGive(*(undefined4 *)(param_1 + 0xc));
    if (param1 != 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][bt_gsl_timer]sema give fail(%d)\n",param1);
      }
      return 1;
    }
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][bt_gsl_timer]%s done!\n","BT_GL_TimerDelete");
  }
  return 0;
}
