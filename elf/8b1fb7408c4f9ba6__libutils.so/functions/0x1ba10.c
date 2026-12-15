// 功能：实现 printLine：输出日志或调试信息；调用 android::PrefixPrinter::printLine，操作全局量 DAT_000205c4，返回处理结果。
// 名称：printLine
// 地址：0x1ba10
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::PrefixPrinter::printLine(char const*) */

void __thiscall android::PrefixPrinter::printLine(PrefixPrinter *this,char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001ba28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 4))
            (*(int **)(this + 4),&DAT_000205c4,*(undefined4 *)(this + 8),param_1);
  return;
}
