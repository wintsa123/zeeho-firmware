// 功能：实现 BTPhone_destroy：清理、释放相关资源或注销对象；调用 __android_log_print、FUN_0003eb14、BTPhone_sm_deinit、BT_GL_MutexLock、BT_GL_Free，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。
// 名称：BTPhone_destroy
// 地址：0x3ecb4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_destroy(BTAddr_*) */

undefined4 BTPhone_destroy(BTAddr_ *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  __android_log_print(3,0,"%s\n","BTPhone_destroy");
  if (param_1 == (BTAddr_ *)0x0) {
    uVar2 = 2;
  }
  else {
    piVar1 = (int *)FUN_0003eb14(param_1);
    if (piVar1 == (int *)0x0) {
      __android_log_print(5,0,"BTPhone not exists\n");
      uVar2 = 0;
    }
    else {
      BTPhone_sm_deinit(param_1);
      BT_GL_MutexLock(piVar1[6]);
      if (*piVar1 != 0) {
        BT_GL_Free();
        *piVar1 = 0;
      }
      piVar1[3] = 0;
      piVar1[4] = 0;
      *(undefined1 *)(piVar1 + 5) = 1;
      piVar1[2] = 0;
      BTCall_resetCall(piVar1[1],0);
      BTCall_resetCall(piVar1[1] + 0x98,1);
      BT_GL_MutexUnlock(piVar1[6]);
      uVar2 = 0;
    }
  }
  return uVar2;
}
