// 功能：实现 linear_mod_init：初始化、分配或创建对象并建立所需关联；调用 malloc、getenv、__xstat、fopen、free，使用字符串 "TSLIB_CALIBFILE"，并访问全局量 PTR_FUN_00010798_1_00021ebc，根据条件分支处理。
// 名称：linear_mod_init
// 地址：0x10a0c
// 组件：linear.so
// 反编译器：Ghidra 12.2

void * linear_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  char *__filename;
  int iVar1;
  FILE *__stream;
  int iVar2;
  stat sStack_78;

  __ptr = malloc(0x44);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x20) = 1;
    *(undefined4 *)((int)__ptr + 0x30) = 1;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_00010798_1_00021ebc;
    *(undefined4 *)((int)__ptr + 0x38) = 1;
    *(undefined4 *)((int)__ptr + 0x18) = 1;
    *(undefined4 *)((int)__ptr + 0x1c) = 1;
    *(undefined4 *)((int)__ptr + 0x24) = 0;
    *(undefined4 *)((int)__ptr + 0x28) = 0;
    *(undefined4 *)((int)__ptr + 0x2c) = 0;
    *(undefined4 *)((int)__ptr + 0x34) = 0;
    *(undefined4 *)((int)__ptr + 0x10) = 0;
    *(undefined4 *)((int)__ptr + 0x14) = 0;
    __filename = getenv("TSLIB_CALIBFILE");
    if (__filename == (char *)0x0) {
      __filename =
      "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/tslib-1.11/_install//usr/local/etc/pointercal"
      ;
    }
    iVar1 = __xstat(3,__filename,&sStack_78);
    if (iVar1 == 0) {
      __stream = fopen(__filename,"r");
      if (__stream == (FILE *)0x0) {
        free(__ptr);
        perror("fopen");
        return (void *)0x0;
      }
      iVar1 = (int)__ptr + 0x20;
      do {
        iVar2 = iVar1 + 4;
        iVar1 = __isoc99_fscanf(__stream,&DAT_000110e8,iVar1);
        if (iVar1 != 1) break;
        iVar1 = iVar2;
      } while ((int)__ptr + 0x3c != iVar2);
      iVar1 = __isoc99_fscanf(__stream,"%d %d",(int)__ptr + 0x3c,(int)__ptr + 0x40);
      if (iVar1 == 0) {
        fwrite("LINEAR: Couldn\'t read resolution values\n",1,0x28,stderr);
      }
      fclose(__stream);
    }
    iVar1 = tslib_parse_vars(__ptr,&DAT_00021ec8,4,param_2);
    if (iVar1 != 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}
