// 功能：实现 proc_get_tx_stat：查询、读取或获取所需数据；调用 memset、printk、seq_printf、rtw_end_of_queue_search、_rtw_memcmp，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，包含循环遍历。
// 名称：proc_get_tx_stat
// 地址：0x19de4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_stat(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  undefined1 auStack_1a8 [4];
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  undefined1 auStack_18c [24];
  undefined4 local_174;
  undefined2 local_170;
  undefined4 local_16e;
  undefined2 local_16a;
  uint local_168 [32];
  undefined1 auStack_e8 [196];

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_1a4 = iVar3;
  local_198 = param_1;
  memset(auStack_e8,0,0xc0);
  local_1a0 = iVar3 + 0x1360;
  local_194 = *(int *)(*(int *)(iVar3 + 0x14) + 0xf8);
  local_16e = 0xffffffff;
  local_16a = 0xffff;
  local_174 = 0;
  local_170 = 0;
  if (*(int *)(iVar3 + 0x45f4) == 0) {
    if (local_198 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Not support.\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(local_198,"Not support.\n");
    }
  }
  else {
    *(int *)(((uint)auStack_1a8 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_1a8 & 0xffffe000) + 4) + 0x200;
    piVar8 = (int *)(local_1a4 + 0x1370);
    piVar11 = (int *)(local_1a4 + 0x1470);
    iVar3 = 0;
    iVar10 = local_1a4 + 0x4760;
    do {
      piVar5 = (int *)*piVar8;
      while (iVar1 = rtw_end_of_queue_search(piVar8,piVar5), iVar1 == 0) {
        iVar4 = (int)piVar5 + 0x19;
        iVar7 = *piVar5;
        iVar1 = _rtw_memcmp(iVar4,&local_16e,6);
        if (((iVar1 != 1) && (iVar1 = _rtw_memcmp(iVar4,&local_174,6), iVar1 != 1)) &&
           (iVar1 = _rtw_memcmp(iVar4,iVar10,6), iVar1 != 1)) {
          _rtw_memcpy(auStack_e8 + iVar3 * 6,iVar4);
          local_168[iVar3] = (uint)*(byte *)(piVar5 + 6);
          iVar3 = iVar3 + 1;
        }
        piVar5 = (int *)iVar7;
      }
      piVar8 = piVar8 + 2;
    } while (piVar8 != piVar11);
    __local_bh_enable_ip(0x19f10,0x200);
    iVar1 = local_194;
    iVar10 = local_198;
    if (iVar3 != 0) {
      puVar6 = auStack_e8;
      iVar4 = 0;
      iVar7 = local_194 + 0x16e8;
      puVar9 = local_168;
      local_19c = iVar3;
      do {
        _rtw_memcpy(iVar7,puVar6,6);
        *(undefined1 *)(iVar1 + 0x16ee) = *(undefined1 *)(local_1a4 + 0x4774);
        rtw_sctx_init(auStack_18c,0x3c);
        *(undefined1 **)(iVar1 + 0x16f0) = auStack_18c;
        rtw_hal_reqtxrpt(local_1a4,*puVar9 & 0xff);
        iVar2 = rtw_sctx_wait(auStack_18c,"proc_get_tx_stat");
        iVar3 = local_194;
        if (iVar2 == 0) {
          *(undefined4 *)(local_194 + 0x16f0) = 0;
          _rtw_memset(iVar7,0,6);
          *(undefined1 *)(iVar3 + 0x16ee) = 1;
          if (local_198 != 0) {
            seq_printf(local_198,"Warming : Query timeout, operation abort!!\n");
            return 0;
          }
          if (rtw_drv_log_level == 0) {
            return 0;
          }
          printk("%s%sRTW: Warming : Query timeout, operation abort!!\n",&_LC1,&_LC1);
          return 0;
        }
        iVar3 = rtw_get_stainfo(local_1a0,puVar6);
        if (iVar3 == 0) {
          if (iVar10 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: STA is gone\n",&_LC1,&_LC1);
            }
          }
          else {
            seq_printf(iVar10,"STA is gone\n");
          }
        }
        else if (iVar10 == 0) {
          if (((rtw_drv_log_level != 0) &&
              (printk("%s%sRTW: data_sent_cnt :\t%u\n",&_LC1,&_LC1,
                      *(int *)(iVar3 + 0x710) + *(int *)(iVar3 + 0x70c)), rtw_drv_log_level != 0))
             && ((printk("%s%sRTW: success_cnt :\t%u\n",&_LC1,&_LC1,*(undefined4 *)(iVar3 + 0x70c)),
                 rtw_drv_log_level != 0 &&
                 (printk("%s%sRTW: failure_cnt :\t%u\n",&_LC1,&_LC1,*(undefined4 *)(iVar3 + 0x710)),
                 rtw_drv_log_level != 0)))) {
            printk("%s%sRTW: retry_cnt :\t%u\n\n",&_LC1,&_LC1,*(undefined4 *)(iVar3 + 0x718));
          }
        }
        else {
          seq_printf(iVar10,"data_sent_cnt :\t%u\n",
                     *(int *)(iVar3 + 0x70c) + *(int *)(iVar3 + 0x710));
          seq_printf(iVar10,"success_cnt :\t%u\n",*(undefined4 *)(iVar3 + 0x70c));
          seq_printf(iVar10,"failure_cnt :\t%u\n",*(undefined4 *)(iVar3 + 0x710));
          seq_printf(iVar10,"retry_cnt :\t%u\n\n",*(undefined4 *)(iVar3 + 0x718));
        }
        *(undefined4 *)(iVar1 + 0x16f0) = 0;
        _rtw_memset(iVar7,0,6);
        *(undefined1 *)(iVar1 + 0x16ee) = 1;
        iVar4 = iVar4 + 1;
        puVar6 = puVar6 + 6;
        puVar9 = puVar9 + 1;
      } while (local_19c != iVar4);
    }
  }
  return 0;
}
