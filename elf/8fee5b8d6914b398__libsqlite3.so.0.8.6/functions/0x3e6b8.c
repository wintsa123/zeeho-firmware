// 功能：实现 sqlite3_soft_heap_limit64：处理相关业务逻辑；调用 sqlite3_initialize、sqlite3_mutex_enter、sqlite3_mutex_leave、SBORROW4、sqlite3_memory_used，操作全局量 DAT_0009a1d8、DAT_0009a1e0，根据条件分支处理，返回处理结果。
// 名称：sqlite3_soft_heap_limit64
// 地址：0x3e6b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 sqlite3_soft_heap_limit64(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;

  iVar1 = sqlite3_initialize();
  if (iVar1 == 0) {
    sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
    iVar1 = DAT_0009a1e0._4_4_;
    uVar3 = (uint)DAT_0009a1e0;
    if (param_2 < 0) {
      sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
      return CONCAT44(iVar1,uVar3);
    }
    DAT_0009a1f0._4_4_ =
         (uint)((int)(-(uint)(DAT_0009a1f8 < param_1) - param_2) < 0 ==
               (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(DAT_0009a1f8 < param_1))));
    if (param_2 < (int)(uint)(param_1 == 0)) {
      DAT_0009a1f0._4_4_ = 0;
    }
    DAT_0009a1e0._0_4_ = param_1;
    DAT_0009a1e0._4_4_ = param_2;
    sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
    lVar4 = sqlite3_memory_used();
    lVar4 = lVar4 - CONCAT44(param_2,param_1);
    uVar2 = (uint)lVar4;
    if ((int)(uint)(uVar2 == 0) <= (int)((ulonglong)lVar4 >> 0x20)) {
      sqlite3_release_memory(uVar2 & 0x7fffffff);
      return CONCAT44(iVar1,uVar3);
    }
  }
  else {
    uVar3 = 0xffffffff;
    iVar1 = -1;
  }
  return CONCAT44(iVar1,uVar3);
}
