// 功能：实现 popBundle：处理相关业务逻辑；调用 android::BufferedTextOutput::popBundle、Mutex::lock、getBuffer、realloc、Mutex::Autolock::~Autolock，操作全局量 LAB_0002ef08，根据条件分支处理，读写参数对象字段。
// 名称：popBundle
// 地址：0x2eec6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::popBundle() */

void android::BufferedTextOutput::popBundle(void)

{
  int *in_r0;
  int iVar1;
  void *pvVar2;
  undefined4 in_r2;
  int in_r3;
  int iVar3;
  Mutex *local_1c;
  undefined4 local_18;
  int iStack_14;

  local_1c = (Mutex *)(in_r0 + 4);
  local_18 = in_r2;
  iStack_14 = in_r3;
  Mutex::lock(local_1c);
  iVar1 = getBuffer();
  iVar3 = *(int *)(iVar1 + 0x20) + -1;
  *(int *)(iVar1 + 0x20) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  else if (iVar3 != 0) goto LAB_0002ef08;
  if ((*(int *)(iVar1 + 0x10) != 0) && (*(char *)(iVar1 + 0x18) != '\0')) {
    local_18 = *(undefined4 *)(iVar1 + 0xc);
    iStack_14 = *(int *)(iVar1 + 0x10);
    (**(code **)(*in_r0 + 0x18))();
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined1 *)(iVar1 + 0x18) = 1;
    if ((0x100 < *(uint *)(iVar1 + 0x14)) &&
       (pvVar2 = realloc(*(void **)(iVar1 + 0xc),0x100), pvVar2 != (void *)0x0)) {
      *(void **)(iVar1 + 0xc) = pvVar2;
      *(undefined4 *)(iVar1 + 0x14) = 0x100;
    }
  }
LAB_0002ef08:
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
