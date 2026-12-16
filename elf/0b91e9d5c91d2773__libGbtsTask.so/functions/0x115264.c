// 功能：实现 AACGetLatmPacket：查询、读取或获取所需数据；调用 CsrPmemFree、AACGetNextFrame、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "no more frames left - returning 0 length! "，并访问全局量 DAT_0047b230，根据条件分支处理。
// 名称：AACGetLatmPacket
// 地址：0x115264
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACGetLatmPacket(int *param_1,size_t param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  size_t sVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *__dest;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint __n;
  size_t local_4c;
  undefined4 *local_48;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  if (*param_1 != 0) {
    CsrPmemFree();
    *param_1 = 0;
  }
  if ((*(int *)(DAT_0047b230 + 4) == 0) && (iVar4 = AACGetNextFrame(), iVar4 == 0)) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      uVar2 = 0;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"no more frames left - returning 0 length!\n");
      uVar2 = 0;
    }
  }
  else {
    local_48 = &local_30;
    uVar2 = AACGetFrameLength();
    local_4c = param_2;
    if ((int)param_2 <= (int)(uVar2 + 0xc)) {
      local_4c = uVar2 + 0xc & 0xffff;
    }
    pvVar3 = (void *)CsrPmemAlloc(local_4c);
    pvVar3 = memset(pvVar3,0,local_4c);
    *param_1 = (int)pvVar3;
    memset(pvVar3,0,local_4c);
    iVar4 = DAT_0047b228;
    pbVar7 = (byte *)*param_1;
    iVar11 = 0;
    pbVar12 = pbVar7 + 9;
    *pbVar7 = *pbVar7 | 0x47;
    pbVar7[1] = pbVar7[1] | 0xfc;
    pbVar7[4] = pbVar7[4] | 0xb0;
    bVar6 = pbVar7[5] | (*(char *)(iVar4 + 3) + '\x01') * '@';
    pbVar7[5] = bVar6;
    pbVar7[5] = bVar6 | *(char *)(iVar4 + 4) << 2;
    cVar1 = *(char *)(iVar4 + 6);
    pbVar7[7] = pbVar7[7] | 3;
    uVar9 = 0;
    pbVar7[8] = pbVar7[8] | 0xfc;
    uVar8 = 9;
    pbVar7[6] = pbVar7[6] | cVar1 << 6;
    __n = uVar2;
    do {
      uVar9 = uVar9 + 1 & 0xff;
      if (__n < 0xff) {
        uVar8 = uVar8 + 1;
        __dest = pbVar12 + 1;
        *pbVar12 = (byte)__n;
      }
      else {
        uVar8 = uVar8 + 2;
        __dest = pbVar12 + 2;
        *pbVar12 = 0xff;
        pbVar12[1] = (byte)__n + (char)(__n / 0xff);
      }
      iVar4 = DAT_0047b230;
      uVar8 = uVar8 & 0xffff;
      memcpy(__dest,*(void **)(DAT_0047b230 + 4),__n);
      if (*(int *)(iVar4 + 4) != 0) {
        CsrPmemFree();
        local_30 = 0;
      }
      iVar4 = AACGetDuration();
      iVar11 = iVar11 + iVar4;
      uVar10 = uVar2 & 0xffff;
      iVar4 = AACGetNextFrame(local_48);
      if (iVar4 == 0) break;
      sVar5 = AACGetFrameLength();
      uVar2 = uVar10 + sVar5;
      pbVar12 = __dest + __n;
      __n = sVar5;
    } while ((int)(uVar2 + uVar8 + 2) < (int)local_4c);
    uVar2 = uVar8 + uVar10 & 0xffff;
    pbVar7[1] = (byte)((uVar9 - 1 & 0x3f) >> 4) | pbVar7[1];
    pbVar7[2] = pbVar7[2] | (char)(uVar9 - 1) * '\x10';
    *param_3 = iVar11;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
