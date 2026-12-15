// 功能：实现 curl_easy_perform：解析输入并执行相应处理流程；调用 FUN_00020dc4、FUN_00039270、curl_multi_setopt、curl_multi_add_handle、curl_multi_cleanup，使用字符串 "easy handle already used in multi handle"，并访问全局量 LAB_000244c6，根据条件分支处理。
// 名称：curl_easy_perform
// 地址：0x243f4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_easy_perform(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_b0;
  undefined1 auStack_ac [4];
  sigaction sStack_a8;
  byte local_1c;

  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(undefined1 **)(param_1 + 0x120) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x120) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00020dc4(param_1,"easy handle already used in multi handle");
    return 2;
  }
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 == 0) {
    iVar3 = FUN_00039270(1,3,7);
    if (iVar3 == 0) {
      return 0x1b;
    }
    *(int *)(param_1 + 0x74) = iVar3;
  }
  bVar1 = *(byte *)(iVar3 + 0xe1);
  if ((bVar1 & 4) != 0) {
    return 0x5d;
  }
  curl_multi_setopt(iVar3,6,*(undefined4 *)(param_1 + 0x640));
  iVar2 = curl_multi_add_handle(iVar3,param_1);
  if (iVar2 != 0) {
    curl_multi_cleanup(iVar3);
    *(uint *)(param_1 + 0x74) = bVar1 & 4;
    if (iVar2 == 3) {
      return 0x1b;
    }
    return 2;
  }
  local_1c = *(byte *)(param_1 + 0x677) & 1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x677) << 0x1f)) {
    FUN_000240dc(&sStack_a8);
  }
  do {
    local_b0 = 0;
    iVar2 = curl_multi_poll(iVar3,0,0,1000,0);
    if ((iVar2 != 0) || (iVar2 = curl_multi_perform(iVar3,&local_b0), iVar2 != 0)) {
      if (iVar2 == 3) {
        uVar4 = 0x1b;
      }
      else {
        uVar4 = 0x2b;
      }
      curl_multi_remove_handle(iVar3,param_1);
      if (local_1c != 0) {
        return uVar4;
      }
      goto LAB_000244c6;
    }
  } while ((local_b0 != 0) || (iVar2 = curl_multi_info_read(iVar3,auStack_ac), iVar2 == 0));
  uVar4 = *(undefined4 *)(iVar2 + 8);
  curl_multi_remove_handle(iVar3,param_1);
  if (local_1c != 0) {
    return uVar4;
  }
LAB_000244c6:
  sigaction(0xd,&sStack_a8,(sigaction *)0x0);
  return uVar4;
}
