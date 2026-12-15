// 功能：实现 td_thr_get_info：查询、读取或获取所需数据；调用 write、FUN_00012d4c、FUN_00013178、FUN_00013094、ps_pdread，使用字符串 "td_thr_get_info "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_get_info
// 地址：0x1186c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int td_thr_get_info(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int local_48;
  int *local_44;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;

  piVar6 = &local_48;
  if (DAT_00025190 == 0) {
    iVar1 = *param_1;
    iVar4 = param_1[1];
  }
  else {
    write(2,"td_thr_get_info\n",0x10);
    iVar1 = *param_1;
    iVar4 = param_1[1];
  }
  if (iVar4 == 0) {
    puVar5 = (undefined1 *)0x0;
    local_48 = *(int *)(iVar1 + 0x120);
    local_3c = puVar5;
    local_38 = puVar5;
    local_34 = puVar5;
    local_30 = puVar5;
    local_2c = puVar5;
    if (local_48 == 0) {
      iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1f,iVar1 + 0x120);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = *param_1;
      local_48 = *(int *)(iVar1 + 0x120);
    }
    local_44 = &local_28;
    iVar1 = FUN_00013178(iVar1,iVar1 + 0x124,0x20,0);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 == 0) {
      iVar1 = FUN_00013094(iVar1,iVar1 + 0xc,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *param_1;
      iVar4 = param_1[1];
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = -(iVar2 + 7U & 0xfffffff8);
    piVar6 = (int *)(auStack_40 + iVar2 + -8);
    puVar5 = auStack_40 + iVar2;
    iVar1 = ps_pdread(*(undefined4 *)(iVar1 + 8),iVar4,puVar5);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = *param_1;
    puVar3 = (undefined1 *)param_1[1];
    *(undefined1 ***)(auStack_40 + iVar2 + -8) = &local_3c;
    local_3c = puVar3;
    iVar1 = FUN_000130e4(iVar1,iVar1 + 100,8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_38;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x4c,6,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_34;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x58,7,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_2c;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x28,3,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_30;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x40,5,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(int **)(auStack_40 + iVar2 + -4) = &local_28;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x1c,2,0);
  }
  if (iVar1 == 0) {
    memset(param_2,0,0x150);
    param_2[2] = param_1[1];
    param_2[3] = (int)local_3c;
    puVar3 = (undefined1 *)0x0;
    if (local_38 != (undefined1 *)0x0) {
      puVar3 = local_34;
    }
    param_2[0xf] = (int)puVar3;
    param_2[0xb] = 1;
    if ((int)local_30 << 0x1b < 0) {
      if ((int)local_30 << 0x1a < 0) {
        param_2[9] = 1;
      }
      else {
        param_2[9] = 5;
      }
    }
    else {
      param_2[9] = 4;
    }
    iVar4 = *param_1;
    *param_2 = iVar4;
    puVar3 = local_2c;
    if (local_2c == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)ps_getpid(*(undefined4 *)(iVar4 + 8));
    }
    param_2[0x10] = (int)puVar3;
    *(bool *)(param_2 + 0x31) = local_28 != 0;
    if (puVar5 != (undefined1 *)0x0) {
      iVar1 = *param_1;
      piVar6[1] = (int)(param_2 + 4);
      *piVar6 = (int)puVar5;
      iVar1 = FUN_00013280(iVar1,iVar1 + 0x34,4,0);
      if (iVar1 == 0) {
        iVar1 = *param_1;
        *piVar6 = (int)puVar5;
        piVar6[1] = (int)&local_24;
        iVar1 = FUN_00013280(iVar1,iVar1 + 0x88,0xb,0);
        iVar4 = local_24;
        if (iVar1 == 0) {
          iVar1 = *param_1;
          piVar6[1] = (int)&local_24;
          *piVar6 = (int)puVar5;
          param_2[0x52] = iVar4;
          iVar1 = FUN_00013280(iVar1,iVar1 + 0x88,0xb,1);
          if (iVar1 == 0) {
            param_2[0x53] = local_24;
            return 0;
          }
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
        if (iVar1 == 0x10) {
          memset(param_2 + iVar4 + 0x52,0,(2 - iVar4) * 4);
        }
      }
    }
  }
  return iVar1;
}
