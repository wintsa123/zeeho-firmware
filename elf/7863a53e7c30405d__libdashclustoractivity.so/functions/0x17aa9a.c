// 功能：QRinput_dup：复制一个 QRinput（按标准或 Micro 新建同参数结构），逐段 malloc 0x14 结构并 memcpy 数据字节后链接到新输入。
// 名称：QRinput_dup
// 地址：0x17aa9a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRinput_dup(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__ptr;
  void *__dest;
  int iVar2;
  undefined4 *puVar3;
  size_t __size;

  if (param_1[4] == 0) {
    iVar1 = QRinput_new2(*param_1,param_1[1],param_3,0,param_4);
  }
  else {
    iVar1 = QRinput_newMQR();
  }
  if (iVar1 != 0) {
    for (puVar3 = (undefined4 *)param_1[2]; puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[4]) {
      __ptr = malloc(0x14);
      if (__ptr == (undefined4 *)0x0) {
LAB_0017aade:
        QRinput_free(iVar1);
        return 0;
      }
      __size = puVar3[1];
      *__ptr = *puVar3;
      __ptr[1] = __size;
      __dest = malloc(__size);
      __ptr[2] = __dest;
      if (__dest == (void *)0x0) {
        free(__ptr);
        goto LAB_0017aade;
      }
      memcpy(__dest,(void *)puVar3[2],__size);
      iVar2 = *(int *)(iVar1 + 0xc);
      __ptr[3] = 0;
      __ptr[4] = 0;
      if (iVar2 == 0) {
        *(undefined4 **)(iVar1 + 8) = __ptr;
      }
      else {
        *(undefined4 **)(iVar2 + 0x10) = __ptr;
      }
      *(undefined4 **)(iVar1 + 0xc) = __ptr;
      __ptr[4] = 0;
    }
  }
  return iVar1;
}
