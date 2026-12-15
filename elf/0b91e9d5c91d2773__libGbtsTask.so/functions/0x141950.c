// 功能：实现 CsrBtRfcommStartActivateExt：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtRfcommStartActivateExt
// 地址：0x141950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRfcommStartActivateExt(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *__s;
  undefined2 *puVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtRfcommStartActivateExt");
  }
  iVar3 = 0;
  piVar7 = (int *)sppAppInstData;
  do {
    while( true ) {
      iVar8 = *piVar7;
      if (*(char *)(iVar8 + 0x19) == '\x05') {
        __s = (void *)CsrPmemAlloc();
        memset(__s,0,0x4c);
        memcpy(__s,&DAT_0030fdf4,0x4c);
        *(undefined1 *)(iVar8 + 0x18) = 0;
        *(undefined1 *)(iVar8 + 0x19) = 1;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
        uVar1 = *(undefined2 *)(iVar8 + 0x12);
        *puVar5 = 0x11;
        puVar5[3] = 0x18;
        puVar5[1] = uVar1;
        puVar5[4] = 0x4c;
        puVar5[2] = 0;
        *(void **)(puVar5 + 6) = __s;
        iVar3 = ap_get_module();
        *(undefined4 *)(puVar5 + 10) = 0;
        uVar1 = *(undefined2 *)(iVar8 + 0x14);
        if (iVar3 - 0x8701U < 4) {
          uVar6 = 100;
        }
        else {
          uVar6 = 0x74;
        }
        puVar5[8] = uVar6;
        CsrSchedMessagePut(uVar1,0x10b,puVar5);
        uVar4 = 1;
        goto LAB_001419b8;
      }
      iVar8 = ap_is_log_enable();
      if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 2)) break;
      iVar8 = iVar3 + 1;
      __android_log_print(4,&DAT_002fd634,"spp state %d:%d",iVar3,*(undefined1 *)(*piVar7 + 0x19));
      iVar3 = iVar8;
      piVar7 = piVar7 + 1;
      if (iVar8 == 9) goto LAB_001419b6;
    }
    iVar3 = iVar3 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar3 != 9);
LAB_001419b6:
  uVar4 = 0;
LAB_001419b8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
