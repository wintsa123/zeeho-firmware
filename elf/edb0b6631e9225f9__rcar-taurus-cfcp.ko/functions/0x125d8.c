// 功能：实现 cfcp_parse_package：解析输入并执行相应处理流程；调用 get_fields_length、get_field_length、__memzero、printk、dequeue_recv_fifo，使用字符串 "cfcp_parse_package"，并访问全局量 LAB_00012836，根据条件分支处理。
// 名称：cfcp_parse_package
// 地址：0x125d8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_parse_package(int param_1,code *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  void *__dest;
  size_t __n;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  ushort uVar11;
  uint uVar12;
  void *__src;
  size_t local_468 [3];
  int *local_45c;
  int local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  int local_444;
  code *local_440;
  char *local_43c;
  void *local_438;
  uint local_434;
  size_t local_430;
  size_t local_42c;
  char local_428 [12];
  undefined4 local_41c;
  undefined4 local_418;
  char acStack_414 [11];
  undefined1 local_409 [997];

  piVar6 = *(int **)(param_1 + 0x50);
  local_430 = 0;
  local_444 = param_1 + 0x54;
  local_42c = 0;
  local_458 = param_1;
  local_440 = param_2;
  local_450 = get_fields_length(0,3);
  get_fields_length(0,2);
  uVar1 = get_fields_length(0,4);
  local_44c = get_fields_length(6,7);
  uVar1 = uVar1 & 0xff;
  local_454 = get_field_length(0);
  local_448 = get_field_length(7);
  if (start_jiffies == 0) {
    start_jiffies = jiffies;
  }
  piVar10 = &g_change_data_print;
  __dest = (void *)(local_444 + 0x1000);
  __memzero(__dest,0x400);
  (**(code **)(*piVar6 + 4))(local_458,1);
  if (g_change_data_print != 0) {
    printk(&_LC8,"cfcp_parse_package",0x80);
  }
  iVar2 = dequeue_recv_fifo(local_458,__dest,uVar1);
  if (iVar2 < 0) {
    printk(&_LC9,"cfcp_parse_package",0x86,iVar2);
  }
  else {
    if ((g_change_data_print != 0) &&
       (printk(&_LC10,"cfcp_parse_package",0x8b,iVar2), __dest != (void *)0x0)) {
      if (iVar2 * 3 + 0x11U < 0x401) {
        local_45c = &g_change_data_print;
        pbVar8 = (byte *)(local_458 + 0x1054);
        pbVar5 = pbVar8 + iVar2;
        builtin_strncpy(local_428,"pre recv_fra",0xc);
        local_41c._0_1_ = 'm';
        local_41c._1_1_ = 'e';
        local_41c._2_1_ = ' ';
        local_41c._3_1_ = ':';
        local_418._0_1_ = ':';
        local_418._1_1_ = '\0';
        iVar4 = 0x11;
        pcVar3 = "%02x ";
        for (; piVar10 = local_45c, pbVar5 != pbVar8; pbVar8 = pbVar8 + 1) {
          local_43c = pcVar3;
          sprintf(local_428 + iVar4,pcVar3,(uint)*pbVar8);
          iVar4 = iVar4 + 3;
          pcVar3 = local_43c;
        }
        printk(&_LC5,local_428);
      }
      else {
        printk(&_LC6);
      }
    }
    local_42c = iVar2 + local_42c;
    (**(code **)(*piVar6 + 4))(local_458,0);
    if (-1 < **(int **)(*(int *)(((uint)local_468 & 0xffffe000) + 0xc) + 4) << 0x1f) {
      do {
        local_430 = 0;
        if (((int)local_42c < (int)uVar1) &&
           (iVar2 = FUN_00012464(local_458,uVar1 - local_42c,&local_42c), iVar2 < 0)) {
          return;
        }
        if ((*piVar10 != 0) && (printk(&_LC13,"cfcp_parse_package",0xab), __dest != (void *)0x0)) {
          local_43c = local_428;
          pbVar8 = (byte *)(local_458 + 0x1054);
          pbVar5 = pbVar8 + uVar1;
          builtin_strncpy(local_428,"recv_frame :",0xc);
          iVar2 = 0xd;
          local_41c._0_1_ = ':';
          local_41c._1_1_ = '\0';
          for (; pbVar5 != pbVar8; pbVar8 = pbVar8 + 1) {
            pcVar3 = local_43c + iVar2;
            iVar2 = iVar2 + 3;
            sprintf(pcVar3,"%02x ",(uint)*pbVar8);
          }
          printk(&_LC5,local_43c);
        }
        local_42c = uVar1;
        iVar2 = is_find_head(__dest,uVar1,&local_430);
        if ((iVar2 == 0) || ((int)local_430 < (int)uVar1)) {
          local_42c = local_430;
        }
        else {
          if (*piVar10 != 0) {
            printk(&_LC15,"cfcp_parse_package",0xb8);
          }
          iVar2 = (uint)*(ushort *)((int)__dest + (local_450 & 0xff)) + (local_44c & 0xff);
          iVar4 = uVar1 + iVar2;
          uVar11 = (ushort)iVar2;
          if (0x400 < iVar4) {
            iVar2 = 0x400 - uVar1;
            uVar11 = (ushort)iVar2;
            iVar4 = 0x400;
          }
          if ((int)local_430 < iVar4) {
            uVar11 = (short)iVar2 + ((short)uVar1 - (short)local_430);
          }
          uVar12 = (uint)uVar11;
          piVar6 = (int *)(uVar12 + uVar1);
          local_42c = local_430;
          if (((int)local_430 < (int)piVar6) &&
             (iVar2 = FUN_00012464(local_458,uVar12,&local_430), iVar2 < 0)) {
            local_468[0] = local_430;
            piVar9 = (int *)(local_454 & 0xff);
            local_45c = piVar9;
            printk(&_LC16,"cfcp_parse_package",0xd2,uVar12);
            if ((int)(local_430 - (int)piVar9) < (int)(uint)*(ushort *)(local_458 + 0x1d44)) {
              return;
            }
          }
          else {
            local_45c = (int *)(local_454 & 0xff);
          }
          __src = (void *)((int)__dest + (int)local_45c);
          uVar7 = local_448 & 0xff;
          iVar2 = check_CheckSum(__src,(int)piVar6 - ((int)local_45c + (local_448 & 0xff)));
          if (iVar2 == 0) {
            if (__dest != (void *)0x0) {
              if ((int)piVar6 * 3 + 0x20U < 0x401) {
                builtin_strncpy(local_428,"check_sum er",0xc);
                local_41c._0_1_ = 'r';
                local_41c._1_1_ = 'o';
                local_41c._2_1_ = 'r';
                local_41c._3_1_ = '!';
                local_418._0_1_ = '!';
                local_418._1_1_ = '!';
                local_418._2_1_ = ' ';
                local_418._3_1_ = 'f';
                builtin_strncpy(acStack_414,"rame_data :",0xb);
                local_409._0_3_ = CONCAT12(local_409[2],0x3a);
                local_43c = local_428;
                if (piVar6 != (int *)0x0) {
                  pbVar8 = (byte *)(local_458 + 0x1053);
                  pbVar5 = pbVar8 + (int)piVar6;
                  iVar2 = 0x20;
                  local_438 = __dest;
                  local_434 = uVar1;
                  do {
                    pbVar8 = pbVar8 + 1;
                    pcVar3 = local_428 + iVar2;
                    iVar2 = iVar2 + 3;
                    sprintf(pcVar3,"%02x ",(uint)*pbVar8);
                  } while (pbVar8 != pbVar5);
                  uVar1 = local_434;
                  __dest = local_438;
                }
LAB_00012836:
                printk(&_LC5,local_43c);
              }
              else {
LAB_00012a00:
                printk(&_LC6);
              }
            }
          }
          else {
            iVar2 = check_Tail((uVar1 - uVar7) + uVar12 + (int)__dest,uVar7);
            if (iVar2 != 0) {
              if (*piVar10 != 0 && __dest != (void *)0x0) {
                if ((int)piVar6 * 3 + 0xdU < 0x401) {
                  builtin_strncpy(local_428,"recv_frame :",0xc);
                  local_41c._0_1_ = ':';
                  local_41c._1_1_ = '\0';
                  local_43c = local_428;
                  if (piVar6 != (int *)0x0) {
                    pbVar8 = (byte *)(local_458 + 0x1053);
                    iVar2 = 0xd;
                    pbVar5 = pbVar8 + (int)piVar6;
                    local_45c = piVar6;
                    local_438 = __dest;
                    do {
                      pbVar8 = pbVar8 + 1;
                      pcVar3 = local_428 + iVar2;
                      iVar2 = iVar2 + 3;
                      sprintf(pcVar3,"%02x ",(uint)*pbVar8);
                    } while (pbVar5 != pbVar8);
                    __dest = local_438;
                    piVar6 = local_45c;
                  }
                  printk(&_LC5,local_43c);
                }
                else {
                  printk(&_LC6);
                }
              }
              (*local_440)(local_444,piVar6);
              local_42c = 0;
              goto LAB_0001276a;
            }
            if (__dest != (void *)0x0) {
              if (0x400 < (int)piVar6 * 3 + 0x21U) goto LAB_00012a00;
              builtin_strncpy(local_428,"check_tail e",0xc);
              local_41c._0_1_ = 'r';
              local_41c._1_1_ = 'r';
              local_41c._2_1_ = 'o';
              local_41c._3_1_ = 'r';
              local_418._0_1_ = '!';
              local_418._1_1_ = '!';
              local_418._2_1_ = '!';
              local_418._3_1_ = ' ';
              builtin_strncpy(acStack_414,"frame_data ",0xb);
              local_409._0_3_ = 0x3a3a;
              local_43c = local_428;
              if (piVar6 != (int *)0x0) {
                pbVar8 = (byte *)(local_458 + 0x1053);
                pbVar5 = pbVar8 + (int)piVar6;
                iVar2 = 0x21;
                local_438 = __dest;
                local_434 = uVar1;
                do {
                  pbVar8 = pbVar8 + 1;
                  pcVar3 = local_428 + iVar2;
                  iVar2 = iVar2 + 3;
                  sprintf(pcVar3,"%02x ",(uint)*pbVar8);
                } while (pbVar5 != pbVar8);
                uVar1 = local_434;
                __dest = local_438;
              }
              goto LAB_00012836;
            }
          }
          __n = local_42c - (int)local_45c;
          memmove(__dest,__src,__n);
          local_42c = __n;
        }
LAB_0001276a:
      } while (-1 < **(int **)(*(int *)(((uint)local_468 & 0xffffe000) + 0xc) + 4) << 0x1f);
    }
    local_430 = 0;
    printk(&_LC12,"cfcp_parse_package",0x9d);
  }
  return;
}
