// 功能：实现 ObexUtilGetBodyRequest：查询、读取或获取所需数据；调用 CsrPmemFree、FUN_0015bf68、FUN_0015a2bc、FUN_0015c830、FUN_0015ed1c，操作全局量 LAB_00160802、LAB_0016079a，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilGetBodyRequest
// 地址：0x160758
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilGetBodyRequest
               (int param_1,int param_2,undefined4 *param_3,undefined2 param_4,undefined1 param_5)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 local_25;
  int local_24;

  local_24 = __stack_chk_guard;
  uVar3 = 0;
  if (param_1 == 0) goto LAB_00160802;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (param_2 == 0) {
      uVar3 = 5;
      uVar2 = 5;
      local_25 = 0x12;
      cVar1 = *(char *)(param_1 + 0xe);
      if (cVar1 != '\x0f') goto LAB_0016079a;
LAB_0016082e:
      *(undefined2 *)(param_1 + 0x5e) = param_4;
      CsrPmemFree(*(undefined4 *)(param_1 + 0xac));
      if (param_3 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xac) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = *param_3;
        *param_3 = 0;
      }
      uVar2 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0xd;
      *(undefined1 *)(param_1 + 0xf) = uVar2;
      FUN_0015bf68(param_1,param_5,1,1,0);
      FUN_0015a2bc(param_1,uVar3,1,&local_25);
      FUN_0015c830(param_1,0,0);
      cVar1 = *(char *)(param_1 + 0xc);
    }
    else {
      uVar3 = 6;
      uVar2 = 6;
      local_25 = 0x13;
      *(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x14) = 0;
      cVar1 = *(char *)(param_1 + 0xe);
      if (cVar1 == '\x0f') goto LAB_0016082e;
LAB_0016079a:
      if (cVar1 != '\x13') {
        uVar3 = 1;
        goto LAB_00160802;
      }
      *(undefined1 *)(param_1 + 0xb1) = uVar2;
      *(undefined1 *)((uint)*(byte *)(param_1 + 0xb0) + param_1 + 0xb1) = local_25;
      *(undefined2 *)(param_1 + 0x5e) = param_4;
      CsrPmemFree(*(undefined4 *)(param_1 + 0xac));
      if (param_3 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xac) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = *param_3;
        *param_3 = 0;
      }
      cVar1 = *(char *)(param_1 + 0xc);
      *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x5e) + 3;
      *(char *)(param_1 + 0xb0) = *(char *)(param_1 + 0xb0) + '\x01';
      *(char *)(param_1 + 0xbe) = *(char *)(param_1 + 0xbe) + '\x01';
      *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0xd;
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0xd) = 0;
      uVar3 = 0;
      goto LAB_00160802;
    }
    FUN_0015ed1c(param_1,0);
  }
  uVar3 = 0;
LAB_00160802:
  if (param_3 != (undefined4 *)0x0) {
    CsrPmemFree(*param_3);
    *param_3 = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
