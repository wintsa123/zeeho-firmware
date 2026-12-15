// 功能：实现 shrFree：清理、释放相关资源或注销对象；调用 shmdt、audioPrint、shmctl，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：shrFree
// 地址：0x2eef0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrFree(int, void*, unsigned int) */

undefined4 shrFree(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = shmdt(param_2);
  if (iVar1 == -1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrFree",0x36,
               "unShare for 0x%08x Failed\n",param_2);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = shmctl(param_1,0,(shmid_ds *)0x0);
    if (iVar1 == -1) {
      uVar2 = 0xfffffffe;
      audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrFree",0x3b,
                 "delete for %d Failed\n",param_1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
