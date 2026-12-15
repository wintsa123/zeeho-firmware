// 功能：实现 BTPhone_deinit：清理、释放相关资源或注销对象；调用 __android_log_print、BT_GL_Free、BT_GL_MutexDelete，使用字符串 "%s "，并访问全局量 DAT_0006ba64，根据条件分支处理。
// 名称：BTPhone_deinit
// 地址：0x3eb44
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BTPhone_deinit() */

undefined4 BTPhone_deinit(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  __android_log_print(3,0,"%s\n","BTPhone_deinit");
  uVar2 = 0;
  while( true ) {
    iVar1 = DAT_0006ba64;
    if (DAT_0006ba60 <= uVar2) {
      if (DAT_0006ba64 != 0) {
        BT_GL_Free(DAT_0006ba64);
        DAT_0006ba64 = 0;
      }
      DAT_0006ba60 = 0;
      return 0;
    }
    iVar3 = DAT_0006ba64 + uVar2 * 0x20;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
      BT_GL_Free();
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    if (*(int *)(iVar1 + uVar2 * 0x20) != 0) {
      BT_GL_Free();
      *(undefined4 *)(iVar1 + uVar2 * 0x20) = 0;
    }
    iVar1 = BT_GL_MutexDelete(*(undefined4 *)(iVar3 + 0x1c));
    if ((iVar1 != 0) || (iVar1 = BT_GL_MutexDelete(*(undefined4 *)(iVar3 + 0x18)), iVar1 != 0))
    break;
    uVar2 = uVar2 + 1;
  }
  __android_log_print(6,0,"Mutex Delete Fail ret=%d\n",iVar1);
  return 1;
}
