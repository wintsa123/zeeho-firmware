// 功能：实现 cfcp_ack_q_work_handl：处理相关业务逻辑；调用 get_fields_length、get_cfcp_device_common、mutex_lock、printk、kfree，使用字符串 "cfcp_ack_q_work_handl"，根据条件分支处理，包含循环遍历。
// 名称：cfcp_ack_q_work_handl
// 地址：0x11904
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_ack_q_work_handl(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  char *param0;
  byte *pbVar4;
  byte *extraout_r2;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  int *local_45c;
  uint local_430;
  int local_42c;
  char local_428 [19];
  undefined2 local_415;

  get_fields_length(0,2);
  iVar2 = get_fields_length(0,2);
  iVar3 = get_cfcp_device_common();
  piVar15 = *(int **)(param_1 + -4);
  mutex_lock(param_1 + -0x10);
  if (piVar15 == (int *)*piVar15) {
    if (g_queue_log_status != 0) {
      printk(&_LC7,"cfcp_ack_q_work_handl",0x7a);
    }
  }
  else {
    local_45c = (int *)*piVar15;
    if (piVar15 != local_45c) {
      uVar5 = iVar2 + 4U & 0xff;
      piVar8 = (int *)*local_45c;
      while( true ) {
        piVar14 = piVar8;
        pbVar7 = (byte *)(local_45c + -0x101);
        if (pbVar7 == (byte *)0x0) {
          printk(&_LC18,"cfcp_ack_q_work_handl",0x9f);
        }
        else {
          uVar6 = (uint)*(byte *)(local_45c + -1);
          if (uVar6 == g_ack_times) {
            printk(&_LC8,"cfcp_ack_q_work_handl",0x83,uVar6,pbVar7[uVar5],pbVar7[uVar5 + 1],
                   pbVar7[uVar5 + 2],pbVar7[uVar5 + 3]);
            piVar8 = (int *)local_45c[1];
            iVar2 = *local_45c;
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            *local_45c = 0x100;
            local_45c[1] = 0x200;
            kfree(pbVar7);
          }
          else if ((int)uVar6 < (int)g_ack_times) {
            ktime_get(&local_430);
            uVar16 = (local_42c - local_45c[4]) - (uint)(local_430 < (uint)local_45c[3]);
            uVar6 = (int)uVar16 >> 0x1f;
            uVar9 = uVar6 ^ local_430 - local_45c[3];
            uVar10 = uVar9 - uVar6;
            uVar9 = ((uVar6 ^ uVar16) - uVar6) - (uint)(uVar9 < uVar6);
            uVar1 = (ulonglong)uVar10 * 0x431bde82 + ((ulonglong)uVar10 * 0xd7b634db >> 0x20);
            uVar6 = (uint)(uVar1 >> 0x20);
            uVar10 = (uint)((ulonglong)uVar9 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
            if ((-1 < (int)uVar16) &&
               (uVar1 = (ulonglong)uVar9 * 0x431bde82 +
                        (ulonglong)CONCAT14(CARRY4(uVar10,uVar6),uVar10 + uVar6) >> 0x12,
               uVar6 = (uint)uVar1, (int)(uVar1 >> 0x20) != 0 || 200 < uVar6)) {
              uVar17 = 0x8c;
              printk(&_LC9,"cfcp_ack_q_work_handl",0x8c,"cfcp_ack_q_work_handl",0x8c,uVar6);
              *(char *)(local_45c + -1) = (char)local_45c[-1] + '\x01';
              iVar2 = *(int *)pbVar7;
              if (g_change_data_print != 0) {
                if (iVar2 + 0x20U < 0x401) {
                  pbVar12 = (byte *)((int)local_45c + iVar2 + -0x400);
                  builtin_strncpy(local_428,"enqueue resend data",0x13);
                  local_415 = 0x3a;
                  iVar11 = 0x14;
                  pbVar4 = pbVar7;
                  for (pbVar13 = pbVar7; pbVar12 != pbVar13; pbVar13 = pbVar13 + 1) {
                    param0 = local_428 + iVar11;
                    iVar11 = iVar11 + 3;
                    sprintf(param0,"%02x ",(uint)*pbVar13);
                    pbVar4 = extraout_r2;
                  }
                  printk(&_LC13,local_428,pbVar4,pbVar12,uVar17,uVar6);
                }
                else {
                  printk(&_LC14);
                }
              }
              iVar11 = cfcp_enqueue_addr_fifo(iVar3 + 0x54,param_1 + -0x824,pbVar7,iVar2 + 4);
              if (iVar11 < 0) {
                printk(&_LC15,"cfcp_ack_q_work_handl",0x95);
              }
              printk(&_LC16,"cfcp_ack_q_work_handl",0x97,(char)local_45c[-1],pbVar7[uVar5],
                     pbVar7[uVar5 + 1],pbVar7[uVar5 + 2],pbVar7[uVar5 + 3],iVar2);
            }
          }
          else {
            printk(&_LC17,"cfcp_ack_q_work_handl",0x9c);
          }
        }
        if (piVar14 == piVar15) break;
        piVar8 = (int *)*piVar14;
        local_45c = piVar14;
      }
    }
  }
  mutex_unlock(param_1 + -0x10);
  queue_delayed_work_on(1,*(undefined4 *)(iVar3 + 0x2010),param_1,0x14);
  return;
}
