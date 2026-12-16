// 功能：实现 shrShare：处理相关业务逻辑；调用 shmget、audioPrint、shmat，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：shrShare
// 地址：0x2f108
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrShare(unsigned int, unsigned int) */

void * shrShare(uint param_1,uint param_2)

{
  int __shmid;
  void *pvVar1;

  __shmid = shmget(param_1,param_2,0x3b6);
  if (__shmid == -1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrShare",0x89,
               "Malloc for %u SharedMem Failed\n",param_1);
    return (void *)0x0;
  }
  pvVar1 = shmat(__shmid,(void *)0x0,0);
  if (pvVar1 == (void *)0xffffffff) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrShare",0x91,
               "mmap for %d:%d Failed\n",param_1,__shmid);
    return (void *)0x0;
  }
  return pvVar1;
}
