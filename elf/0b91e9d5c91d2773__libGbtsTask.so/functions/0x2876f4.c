// 功能：实现 dm_sm_io_capability_request_rsp：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CsrPmemFree、CsrMemDup、tbdaddr_copy，操作全局量 LAB_0028781c、LAB_0028779a，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_io_capability_request_rsp
// 地址：0x2876f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_io_capability_request_rsp
               (int param_1,undefined1 param_2,undefined1 param_3,int param_4,int param_5,
               int param_6,undefined2 param_7,undefined4 *param_8)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *(undefined1 *)(puVar2 + 10) = param_2;
  *(char *)((int)puVar2 + 0x15) = (char)param_4;
  *(undefined1 *)(puVar2 + 0xb) = param_3;
  *puVar2 = 0x38d;
  if (param_4 != 0) {
    if (param_4 == 3) {
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar3 = 0x20;
        uVar4 = 0x20;
      }
      else {
        uVar3 = 0x20;
        uVar4 = 0x10;
      }
    }
    else {
      if (param_4 != 2) {
        if (param_4 != 1) {
          if (param_5 != 0) {
            CsrPmemFree(param_5);
          }
          if (param_6 != 0) {
            CsrPmemFree(param_6);
          }
          if (iVar1 == __stack_chk_guard) {
            CsrPmemFree(puVar2);
            return;
          }
          goto LAB_0028781c;
        }
        if (*(int *)(param_1 + 0xc) != 0) {
          uVar3 = CsrMemDup(param_5,0x10);
          *(undefined4 *)(puVar2 + 0xc) = uVar3;
          goto LAB_0028779a;
        }
      }
      uVar3 = 0x10;
      uVar4 = 0x10;
    }
    uVar3 = CsrMemDup(param_5,uVar3);
    *(undefined4 *)(puVar2 + 0xc) = uVar3;
    uVar3 = CsrMemDup(param_6,uVar4);
    *(undefined4 *)(puVar2 + 0xe) = uVar3;
  }
LAB_0028779a:
  if (param_5 != 0) {
    CsrPmemFree(param_5);
  }
  if (param_6 != 0) {
    CsrPmemFree(param_6);
  }
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(param_1 + 0xc);
  puVar2[0x10] = param_7;
  tbdaddr_copy(puVar2 + 2,param_1);
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_8 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
LAB_0028781c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
