// 功能：实现 CsrMblkPmallocNew：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_002b5972、PTR_LAB_002b5890_1_00465bd8，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkPmallocNew
// 地址：0x2b5918
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkPmallocNew(int param_1,uint param_2,uint param_3,void *param_4)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  pvVar3 = (void *)0x0;
  if (param_4 == (void *)0x0) {
    if (param_2 == 0 && (param_1 != 0 && param_3 < 5)) {
      pvVar3 = (void *)0x0;
      param_2 = param_3;
    }
    else {
      pvVar3 = (void *)CsrPmemAlloc(param_3);
      param_4 = memset(pvVar3,0,param_3);
      if (param_4 == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
        goto LAB_002b5972;
      }
      pvVar3 = param_4;
    }
  }
  __s = (void *)CsrPmemAlloc(param_2 + 0x18);
  puVar2 = memset(__s,0,param_2 + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    CsrPmemFree(pvVar3);
  }
  else {
    pvVar3 = (void *)0x0;
    if (param_1 != 0) {
      pvVar3 = param_4;
    }
    puVar2[5] = pvVar3;
    *(short *)((int)puVar2 + 0xe) = (short)param_3;
    puVar2[4] = param_4;
    puVar2[1] = &PTR_LAB_002b5890_1_00465bd8;
    *(undefined1 *)(puVar2 + 3) = 1;
    *puVar2 = 0;
    puVar2[2] = 0;
    if (param_4 == (void *)0x0) {
      puVar2[4] = puVar2 + 6;
    }
  }
LAB_002b5972:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
