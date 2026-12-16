// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "req->running == yes || req->running == queued…"，并访问全局量 DAT_422151c8，根据条件分支处理。
// 名称：FUN_42201bb4
// 地址：0x42201bb4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42201bb4(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;

  uVar3 = *param_2;
  bVar7 = 3 < uVar3;
  if (uVar3 != 4) {
    bVar7 = uVar3 != 1;
  }
  if (bVar7 && (uVar3 != 4 && uVar3 != 2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("req->running == yes || req->running == queued || req->running == done",
                  "../sysdeps/pthread/aio_misc.c",0xd1,"__aio_remove_request");
  }
  if (param_1 == 0) {
    if ((param_3 == 0) && (puVar2 = (undefined4 *)param_2[3], puVar2 != (undefined4 *)0x0)) {
      uVar1 = param_2[1];
      if (uVar1 == 0) {
        DAT_422151c8 = puVar2;
      }
      else {
        *(undefined4 **)(uVar1 + 8) = puVar2;
      }
      uVar6 = param_2[2];
      if (uVar6 != 0) {
        *(undefined4 **)(uVar6 + 4) = puVar2;
        uVar1 = param_2[1];
      }
      *puVar2 = 2;
      uVar3 = *param_2;
      puVar2[1] = uVar1;
      puVar2[2] = uVar6;
    }
    else {
      uVar1 = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      if (uVar1 == 0) {
        DAT_422151c8 = puVar2;
      }
      else {
        *(undefined4 **)(uVar1 + 8) = puVar2;
        puVar2 = (undefined4 *)param_2[2];
      }
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = uVar1;
      }
    }
    if ((uVar3 == 2) && (DAT_422151b8 != (uint *)0x0)) {
      puVar5 = DAT_422151b8;
      if (param_2 == DAT_422151b8) {
        DAT_422151b8 = (uint *)param_2[4];
        return;
      }
      do {
        puVar4 = puVar5;
        puVar5 = (uint *)puVar4[4];
        if (puVar5 == (uint *)0x0) {
          return;
        }
      } while (param_2 != puVar5);
      puVar4[4] = param_2[4];
      return;
    }
  }
  else {
    uVar3 = 0;
    if (param_3 == 0) {
      uVar3 = param_2[3];
    }
    *(uint *)(param_1 + 0xc) = uVar3;
  }
  return;
}
