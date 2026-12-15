// 功能：发送 Response。
// 名称：sendResponse
// 地址：0x1032bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendResponse(int param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined2 *puVar4;
  size_t sVar5;
  undefined4 *__src;
  short sVar6;
  size_t __n;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xf) == 'd') {
    switch(param_2) {
    case 0x65:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d330;
      break;
    default:
      sVar5 = 6;
      sVar6 = 5;
      goto LAB_001032e2;
    case 0x71:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d320;
      break;
    case 0x72:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d338;
      break;
    case 0x73:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d318;
      break;
    case 0x74:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d340;
      break;
    case 0x75:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d350;
      break;
    case 0x77:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d328;
      break;
    case 0x78:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d3d8;
      break;
    case 0x79:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d348;
      break;
    case 0x7a:
      sVar5 = 5;
      sVar6 = 5;
      __n = 6;
      __src = (undefined4 *)0x46d358;
    }
    goto LAB_00103440;
  }
  if (*(char *)(param_1 + 0xf) == -0x38) {
    switch(param_2) {
    case 0x65:
      sVar5 = 9;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d384;
      break;
    default:
      sVar5 = 10;
      sVar6 = 9;
      goto LAB_001032e2;
    case 0x71:
      sVar5 = 9;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d39c;
      break;
    case 0x72:
      sVar5 = 9;
      *(undefined1 *)(param_1 + 0x12) = 1;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d3a8;
      break;
    case 0x73:
      sVar5 = 9;
      *(undefined1 *)(param_1 + 0x12) = 1;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d3b4;
      break;
    case 0x74:
      sVar5 = 9;
      *(undefined1 *)(param_1 + 0x12) = 1;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d378;
      break;
    case 0x75:
      sVar5 = 9;
      *(undefined1 *)(param_1 + 0x12) = 1;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d360;
      break;
    case 0x77:
      sVar5 = 9;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d390;
      break;
    case 0x78:
      sVar5 = 9;
      sVar6 = 9;
      __n = 10;
      __src = &DAT_0046d3cc;
      break;
    case 0x79:
      sVar5 = 9;
      *(undefined1 *)(param_1 + 0x12) = 1;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)0x46d36c;
      break;
    case 0x7a:
      sVar5 = 9;
      *(undefined1 *)(param_1 + 0x12) = 1;
      sVar6 = 9;
      __n = 10;
      __src = (undefined4 *)&DAT_0046d3c0;
    }
LAB_00103440:
    pvVar2 = (void *)CsrPmemAlloc(__n);
    pvVar2 = memset(pvVar2,0,__n);
    memcpy((void *)((int)pvVar2 + 1),__src,sVar5);
  }
  else {
    sVar5 = 1;
    sVar6 = 0;
LAB_001032e2:
    pvVar2 = (void *)CsrPmemAlloc(sVar5);
    pvVar2 = memset(pvVar2,0,sVar5);
  }
  if (*(short *)(param_1 + 10) == 2) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)(puVar4 + 1) = 0xa0;
    *(undefined1 *)((int)puVar4 + 3) = 1;
    iVar3 = __stack_chk_guard;
    *(void **)(puVar4 + 4) = pvVar2;
    *puVar4 = 2;
    puVar4[2] = sVar6 + 1;
  }
  else {
    if (*(short *)(param_1 + 10) != 3) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
        if (iVar1 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"Unexpected sendResponse: %02Xh ",
                            *(undefined2 *)(param_1 + 10));
        return;
      }
      goto LAB_0010342c;
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    iVar3 = __stack_chk_guard;
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 7) = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    *(undefined1 *)((int)puVar4 + 9) = 0;
    *(undefined1 *)(puVar4 + 5) = 0;
    *(undefined1 *)((int)puVar4 + 0xb) = 0;
    *puVar4 = 3;
    puVar4[2] = sVar6 + 1;
    *(void **)(puVar4 + 4) = pvVar2;
  }
  if (iVar1 == iVar3) {
    CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
    return;
  }
LAB_0010342c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
