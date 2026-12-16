// 功能：实现 BTPhone_init：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、BT_GL_Malloc、memset、std::__cxx11::string::_M_construct<char_const*>、BT_GL_MutexCreate，使用字符串 "%s "，并访问全局量 DAT_0006ba60，根据条件分支处理。
// 名称：BTPhone_init
// 地址：0x3f774
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_init(unsigned int) */

undefined4 BTPhone_init(uint param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  void *__s;
  uint uVar4;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  __android_log_print(3,0,"%s\n","BTPhone_init");
  DAT_0006ba60 = param_1;
  if ((DAT_0006ba64 == (void *)0x0) &&
     (DAT_0006ba64 = (void *)BT_GL_Malloc(param_1 << 5), DAT_0006ba64 == (void *)0x0)) {
    __android_log_print(6,0,"BTPhone_init Fail pCtrl is null\n");
LAB_0003f7b0:
    uVar2 = 1;
  }
  else {
    if (DAT_0006ba64 != (void *)0x0) {
      memset(DAT_0006ba64,0,DAT_0006ba60 << 5);
    }
    for (uVar4 = 0; uVar4 < DAT_0006ba60; uVar4 = uVar4 + 1) {
      local_58[0] = auStack_50;
      std::__cxx11::string::_M_construct<char_const*>(local_58,"btSmMutex","",0);
      local_40[0] = auStack_38;
      std::__cxx11::string::_M_construct<char_const*>(local_40,"btCallMutex","",0);
      pvVar1 = DAT_0006ba64;
      iVar3 = BT_GL_MutexCreate(local_58[0],(int)DAT_0006ba64 + uVar4 * 0x20 + 0x1c);
      if ((iVar3 != 0) ||
         (iVar3 = BT_GL_MutexCreate(local_40[0],(int)pvVar1 + uVar4 * 0x20 + 0x18), iVar3 != 0)) {
        __android_log_print(6,0,&DAT_00051433);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        goto LAB_0003f7b0;
      }
      if (*(int *)((int)pvVar1 + uVar4 * 0x20) != 0) {
        BT_GL_Free();
        *(undefined4 *)((int)pvVar1 + uVar4 * 0x20) = 0;
      }
      *(undefined4 *)((int)pvVar1 + uVar4 * 0x20 + 0xc) = 0;
      *(undefined4 *)((int)pvVar1 + uVar4 * 0x20 + 0x10) = 0;
      *(undefined1 *)((int)pvVar1 + uVar4 * 0x20 + 0x14) = 1;
      *(undefined4 *)((int)pvVar1 + uVar4 * 0x20 + 8) = 0;
      __s = (void *)BT_GL_Malloc(0x130);
      *(void **)((int)pvVar1 + uVar4 * 0x20 + 4) = __s;
      if (__s != (void *)0x0) {
        memset(__s,0,0x130);
      }
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    uVar2 = 0;
  }
  return uVar2;
}
