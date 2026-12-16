// 功能：实现 FT_Get_Glyph_Name：查询、读取或获取所需数据；使用字符串 "glyph-dict"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_Glyph_Name
// 地址：0x19390
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Glyph_Name(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_3 != (undefined1 *)0x0 && param_4 != 0) {
    *param_3 = 0;
  }
  if (((param_1 != 0) && (param_2 <= *(int *)(param_1 + 0x10))) &&
     (*(int *)(param_1 + 8) << 0x16 < 0)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x80) + 0x24);
    if (puVar1 != (undefined4 *)0xfffffffe) {
      if (puVar1 == (undefined4 *)0x0) {
        pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
        if (pcVar3 == (code *)0x0) {
          *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x24) = 0xfffffffe;
          return 6;
        }
        puVar1 = (undefined4 *)(*pcVar3)(*(int **)(param_1 + 0x60),"glyph-dict");
        if (puVar1 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x24) = 0xfffffffe;
          return 6;
        }
        *(undefined4 **)(*(int *)(param_1 + 0x80) + 0x24) = puVar1;
      }
      if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000193d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)*puVar1)(param_1,param_2,param_3,param_4);
        return uVar2;
      }
    }
  }
  return 6;
}
