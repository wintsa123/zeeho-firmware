// 功能：实现 EIPC_Init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_init、sem_init、pthread_create、IPC_RegFunc、printf，使用字符串 "[ES][ERR]:%s-%d:%s"，并访问全局量 DAT_0002719c，根据条件分支处理。
// 名称：EIPC_Init
// 地址：0x14cec
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 EIPC_Init(int param_1)

{
  undefined4 uVar1;

  if (DAT_0002719c == 0) {
    DAT_00027194 = 3;
    DAT_00027198 = param_1;
    if (param_1 != 0) {
      pthread_mutex_init((pthread_mutex_t *)&DAT_000271a4,(pthread_mutexattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)&DAT_000273f0,(pthread_mutexattr_t *)0x0);
      sem_init((sem_t *)&DAT_000271bc,0,0);
      pthread_create((pthread_t *)&DAT_000271a0,(pthread_attr_t *)0x0,
                     (__start_routine *)&LAB_00014ce0_1,&DAT_00027194);
      IPC_RegFunc(0,0x14c2d);
    }
    DAT_000273e8 = 0;
    DAT_000273ec = 0;
    DAT_0002719c = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    printf("[ES][ERR]:%s-%d:%s","EIPC_Init",0x7b,"has been inited\n");
  }
  return uVar1;
}
