// 功能：实现 sbc_init：初始化、分配或创建对象并建立所需关联；调用 memset、malloc、__stack_chk_fail，操作全局量 LAB_002ede54_1、LAB_002edf20_1，根据条件分支处理，读写参数对象字段。
// 名称：sbc_init
// 地址：0x2eea0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_init(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0xfffffffb;
  }
  else {
    memset(param_1,0,0x14);
    pvVar2 = malloc(0x15cf);
    param_1[4] = pvVar2;
    if (pvVar2 == (void *)0x0) {
      uVar3 = 0xfffffff4;
    }
    else {
      pvVar2 = (void *)((int)pvVar2 + 0xfU & 0xfffffff0);
      param_1[3] = pvVar2;
      memset(pvVar2,0,0x15c0);
      iVar4 = param_1[3];
      if (*(char *)(iVar4 + 4) == '\0') {
        *(undefined4 *)(iVar4 + 0x15b4) = 0x2edf95;
        *(undefined1 **)(iVar4 + 0x15b0) = &LAB_002ede54_1;
      }
      else {
        *(undefined4 *)(iVar4 + 0x15b4) = 0x2ee829;
        *(undefined1 **)(iVar4 + 0x15b0) = &LAB_002edf20_1;
      }
      uVar3 = 0;
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 2;
      *(undefined1 *)((int)param_1 + 7) = 2;
      *(undefined1 *)((int)param_1 + 6) = 1;
      *(undefined1 *)((int)param_1 + 5) = 3;
      *(undefined1 *)((int)param_1 + 9) = 0x20;
      *(undefined1 *)((int)param_1 + 10) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
