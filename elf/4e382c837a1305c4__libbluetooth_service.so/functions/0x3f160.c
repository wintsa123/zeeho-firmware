// 功能：实现 BTPhone_updateClcc：设置、写入或发送数据；调用 __android_log_print、FUN_0003eb14、BT_GL_MutexLock、BTCall_clearInfo、FUN_0003ead8，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。
// 名称：BTPhone_updateClcc
// 地址：0x3f160
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_updateClcc(BTAddr_*, int, int, int, unsigned char*) */

undefined4 BTPhone_updateClcc(BTAddr_ *param_1,int param_2,int param_3,int param_4,uchar *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  BTCall_ *pBVar4;

  __android_log_print(3,0,"%s\n","BTPhone_updateClcc",param_1,param_2);
  iVar1 = FUN_0003eb14(param_1);
  if (iVar1 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    uVar2 = 1;
  }
  else {
    BT_GL_MutexLock(*(undefined4 *)(iVar1 + 0x18));
    if (*(char *)(iVar1 + 0x14) == '\x01') {
      *(undefined1 *)(iVar1 + 0x14) = 0;
      BTCall_clearInfo(*(undefined4 *)(iVar1 + 4));
      BTCall_clearInfo(*(int *)(iVar1 + 4) + 0x98,1);
    }
    iVar3 = FUN_0003ead8(*(undefined4 *)(iVar1 + 0xc),param_3);
    if (iVar3 == 1) {
      pBVar4 = *(BTCall_ **)(iVar1 + 4);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x10);
      iVar3 = FUN_0003ead8(uVar2);
      if (iVar3 == 1) {
        pBVar4 = (BTCall_ *)(*(int *)(iVar1 + 4) + 0x98);
      }
      else {
        __android_log_print(5,0,"no matchCallStatus(%d,%d,%d)",extraout_r2,uVar2,param_3);
        pBVar4 = (BTCall_ *)0x0;
      }
    }
    BTCall_addCallNumber(pBVar4,(char *)param_5);
    BTCall_setDirection(pBVar4,param_2);
    BTCall_setStatus(pBVar4,param_3);
    BTCall_setConferenceCall(pBVar4,param_4);
    BT_GL_MutexUnlock(*(undefined4 *)(iVar1 + 0x18));
    uVar2 = 0;
  }
  return uVar2;
}
