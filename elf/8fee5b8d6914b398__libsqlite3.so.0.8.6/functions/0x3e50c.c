// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_value_text、sqlite3_value_bytes、sqlite3_result_value、VectorShiftRight、FUN_0002c2d0，操作全局量 LAB_0003e64c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e50c
// 地址：0x3e50c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003e50c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  void *__src;
  size_t sVar2;
  char *__s2;
  size_t __n;
  void *__src_00;
  size_t __n_00;
  void *pvVar3;
  int iVar4;
  void *__dest;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_50;
  size_t local_48;
  uint local_38;
  int iStack_34;

  __src = (void *)sqlite3_value_text(*param_3);
  if (__src != (void *)0x0) {
    sVar2 = sqlite3_value_bytes(*param_3);
    __s2 = (char *)sqlite3_value_text(param_3[1]);
    if (__s2 != (char *)0x0) {
      if (*__s2 == '\0') {
        sqlite3_result_value(param_1,*param_3);
        return;
      }
      __n = sqlite3_value_bytes(param_3[1]);
      __src_00 = (void *)sqlite3_value_text(param_3[2]);
      if (__src_00 != (void *)0x0) {
        uVar14 = sqlite3_value_bytes(param_3[2]);
        __n_00 = (size_t)uVar14;
        local_50 = VectorShiftRight(CONCAT44(sVar2 + 1,sVar2 + 1),0x20);
        pvVar3 = (void *)FUN_0002c2d0(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)local_50,
                                      (int)((ulonglong)local_50 >> 0x20));
        if (pvVar3 != (void *)0x0) {
          iVar9 = sVar2 - __n;
          pvVar10 = pvVar3;
          if (iVar9 < 0) {
            local_48 = sVar2;
          }
          else {
            iVar8 = 0;
            iVar7 = 0;
            uVar14 = VectorShiftRight(CONCAT44(__n_00 - __n,__n_00 - __n),0x20);
            do {
              while( true ) {
                cVar1 = *(char *)((int)__src + iVar7);
                if ((*__s2 == cVar1) &&
                   (iVar4 = memcmp((void *)((int)__src + iVar7),__s2,__n), iVar4 == 0)) break;
                iVar7 = iVar7 + 1;
                *(char *)((int)pvVar10 + iVar8) = cVar1;
                iVar8 = iVar8 + 1;
                if (iVar9 < iVar7) goto LAB_0003e64c;
              }
              local_38 = (uint)uVar14;
              iStack_34 = (int)((ulonglong)uVar14 >> 0x20);
              iVar5 = local_38 + (uint)local_50;
              iVar6 = iStack_34 + local_50._4_4_ + (uint)CARRY4(local_38,(uint)local_50);
              local_50 = CONCAT44(iVar6,iVar5);
              iVar4 = sqlite3_context_db_handle(param_1);
              iVar6 = iVar6 + -1 + (uint)(iVar5 != 0);
              uVar13 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar4 + 0x60),
                                                 *(undefined4 *)(iVar4 + 0x60)),0x20);
              iVar11 = (int)((ulonglong)uVar13 >> 0x20);
              iVar7 = iVar7 + __n;
              bVar12 = (uint)uVar13 < iVar5 - 1U;
              iVar4 = (iVar11 - iVar6) - (uint)bVar12;
              if (iVar4 < 0 != (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)bVar12))) {
                sqlite3_result_error_toobig(param_1,iVar4,iVar5,iVar5 >> 0x1f);
sqlite3_free:
                sqlite3_free(pvVar10);
                return;
              }
              pvVar3 = (void *)sqlite3_realloc64(pvVar10);
              __dest = (void *)((int)pvVar3 + iVar8);
              iVar8 = iVar8 + __n_00;
              if (pvVar3 == (void *)0x0) {
                sqlite3_result_error_nomem(param_1);
                goto sqlite3_free;
              }
              memcpy(__dest,__src_00,__n_00);
              pvVar10 = pvVar3;
            } while (iVar7 <= iVar9);
LAB_0003e64c:
            __src = (void *)((int)__src + iVar7);
            pvVar3 = (void *)((int)pvVar10 + iVar8);
            local_48 = sVar2 - iVar7;
            sVar2 = iVar8 + local_48;
          }
          memcpy(pvVar3,__src,local_48);
          *(undefined1 *)((int)pvVar10 + sVar2) = 0;
          sqlite3_result_text(param_1,pvVar10,sVar2,sqlite3_free);
          return;
        }
      }
    }
  }
  return;
}
