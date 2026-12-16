// 功能：实现 FileReadNextBuffer：查询、读取或获取所需数据；调用 ECSDK_MARKUP::FilePos::FileReadNextBuffer、std::__throw_out_of_range_fmt、__pos、size、FUN_00188f14，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：FileReadNextBuffer
// 地址：0x18e144
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileReadNextBuffer() */

undefined4 __thiscall ECSDK_MARKUP::FilePos::FileReadNextBuffer(FilePos *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  string *psVar5;
  int iVar6;
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined1 local_30 [20];

  if (*(int *)(this + 0x10) <= *(int *)(this + 0x14)) {
    return 0;
  }
  psVar5 = *(string **)(this + 0x50);
  iVar6 = *(int *)(this + 200);
  uVar1 = *(uint *)(this + 0xd0);
  iVar3 = *(int *)(psVar5 + 4);
  *(int *)(this + 0xcc) = iVar6;
  if (uVar1 != 0xffffffff) {
    if ((int)uVar1 < iVar6) {
      if (*(uint *)(psVar5 + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar1);
      }
      local_38 = local_30;
      if (*(uint *)(psVar5 + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string",uVar1);
      }
      uVar2 = *(uint *)(psVar5 + 4) - uVar1;
      if (iVar6 - uVar1 < uVar2) {
        uVar2 = iVar6 - uVar1;
      }
      FUN_00188f14(&local_38,*(int *)psVar5 + uVar1,*(int *)psVar5 + uVar1 + uVar2);
      x_StrInsertReplace((string *)(this + 0xd4),*(int *)(this + 0xd8),0,(string *)&local_38);
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
    }
    *(undefined4 *)(this + 0xd0) = 0;
  }
  iVar4 = iVar3 - iVar6;
  if (iVar3 / 2 < iVar4) {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) << 1;
  }
  if (iVar6 != 0) {
    uStack_34 = 0;
    local_30[0] = 0;
    local_38 = local_30;
    x_StrInsertReplace(psVar5,0,iVar6,(string *)&local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  uStack_34 = 0;
  local_30[0] = 0;
  uVar2 = *(int *)(this + 0xc) - iVar4;
  uVar1 = uVar2 & 3;
  if (-1 < (int)-uVar2) {
    uVar1 = -(-uVar2 & 3);
  }
  *(uint *)(this + 8) = (4 - uVar1) + uVar2;
  local_38 = local_30;
  FileReadText(this,(string *)&local_38);
  x_StrInsertReplace(psVar5,iVar4,0,(string *)&local_38);
  *(undefined4 *)(this + 200) = 0;
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return 1;
}
