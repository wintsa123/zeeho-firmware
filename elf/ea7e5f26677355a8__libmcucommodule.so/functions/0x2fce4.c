// 功能：通过过程链接表转发对 msgrcv 的调用。
// 名称：msgrcv
// 地址：0x2fce4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t msgrcv(int __msqid,void *__msgp,size_t __msgsz,long __msgtyp,int __msgflg)

{
  ssize_t sVar1;

  sVar1 = msgrcv(__msqid,__msgp,__msgsz,__msgtyp,__msgflg);
  return sVar1;
}
