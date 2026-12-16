<!-- index_readmes.py -->

# libm-2.30.so · ARM:LE:32:v8 · 7fcf273f6413 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 394 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x41f172d8 → 0x41f173bc → 0x41f17490 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x41f17238–0x41f41330](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41f17238](0x41f17238.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x41f17258](0x41f17258.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x41f17274](0x41f17274.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x41f17280](0x41f17280.c) | `matherr` | 通过过程链接表转发对 matherr 的调用。 | 已注释 | — |
| [0x41f17298](0x41f17298.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x41f172b4](0x41f172b4.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x41f172c0](0x41f172c0.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x41f172cc](0x41f172cc.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x41f172d8](0x41f172d8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x41f172fc](0x41f172fc.c) | `FUN_41f172fc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41f17328](0x41f17328.c) | `FUN_41f17328` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41f1735c](0x41f1735c.c) | `_FINI_0` | ELF 退出清理，0x41f760a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41f17258 调用 \_\_cxa\_finalize，再调用 0x41f172fc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x41f1739c](0x41f1739c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41f173a0](0x41f173a0.c) | `matherr` | 直接返回常量 0。 | 已注释 | — |
| [0x41f173a4](0x41f173a4.c) | `feclearexcept` | 直接返回常量 0。 | 已注释 | — |
| [0x41f173bc](0x41f173bc.c) | `fegetexceptflag` | 实现 fegetexceptflag：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f173d0](0x41f173d0.c) | `feraiseexcept` | 直接返回常量 0。 | 已注释 | — |
| [0x41f17470](0x41f17470.c) | `fesetexceptflag` | 直接返回常量 0。 | 已注释 | — |
| [0x41f17490](0x41f17490.c) | `fetestexcept` | 实现 fetestexcept：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1749c](0x41f1749c.c) | `fegetround` | 实现 fegetround：处理相关业务逻辑；使用常量 0xc00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f174a8](0x41f174a8.c) | `fesetround` | 实现 fesetround：处理相关业务逻辑；根据条件分支处理，使用常量 0xc00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f174d0](0x41f174d0.c) | `fegetenv` | 实现 fegetenv：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f174dc](0x41f174dc.c) | `feholdexcept` | 实现 feholdexcept：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f174f4](0x41f174f4.c) | `fesetenv` | 实现 fesetenv：处理相关业务逻辑；根据条件分支处理，使用常量 0x86060、0xffffffff、0x1f00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1753c](0x41f1753c.c) | `feupdateenv` | 实现 feupdateenv：处理相关业务逻辑；调用 block、feraiseexcept，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1759c](0x41f1759c.c) | `fedisableexcept` | 实现 fedisableexcept：处理相关业务逻辑；使用常量 0x1fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f175b8](0x41f175b8.c) | `feenableexcept` | 实现 feenableexcept：处理相关业务逻辑；调用 block，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f175e4](0x41f175e4.c) | `fegetexcept` | 实现 fegetexcept：处理相关业务逻辑；使用常量 0x1fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f175f0](0x41f175f0.c) | `fesetexcept` | 直接返回常量 0。 | 已注释 | — |
| [0x41f1760c](0x41f1760c.c) | `fetestexceptflag` | 返回表达式 \*param\_1 &amp; param\_2 &amp; 0x1f 的值。 | 已注释 | — |
| [0x41f17618](0x41f17618.c) | `fegetmode` | 实现 fegetmode：处理相关业务逻辑；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17624](0x41f17624.c) | `fesetmode` | 直接返回常量 0。 | 已注释 | — |
| [0x41f1765c](0x41f1765c.c) | `acosf64` | 实现 acosf64：处理相关业务逻辑；调用 ABS、feraiseexcept、FUN\_41f185e0、\_\_acos\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f176ac](0x41f176ac.c) | `acoshf64` | 实现 acoshf64：处理相关业务逻辑；调用 FUN\_41f185e0、\_\_acosh\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f176e4](0x41f176e4.c) | `asinf32x` | 实现 asinf32x：处理相关业务逻辑；调用 ABS、feraiseexcept、FUN\_41f185e0、\_\_asin\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17738](0x41f17738.c) | `atan2l` | 实现 atan2l：处理相关业务逻辑；调用 FUN\_41f185e0、\_\_atan2\_finite、ABS、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f177e4](0x41f177e4.c) | `atanhf32x` | 实现 atanhf32x：处理相关业务逻辑；调用 ABS、FUN\_41f185e0、\_\_atanh\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17830](0x41f17830.c) | `coshf32x` | 实现 coshf32x：处理相关业务逻辑；调用 \_\_cosh\_finite、ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17898](0x41f17898.c) | `exp2` | 实现 exp2：处理相关业务逻辑；调用 ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17918](0x41f17918.c) | `exp10l` | 实现 exp10l：处理相关业务逻辑；调用 \_\_exp10\_finite、ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17998](0x41f17998.c) | `fmodf32x` | 实现 fmodf32x：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f185e0、\_\_fmod\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17a10](0x41f17a10.c) | `hypotf64` | 实现 hypotf64：处理相关业务逻辑；调用 \_\_hypot\_finite、ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17a90](0x41f17a90.c) | `j0l` | 实现 j0l：处理相关业务逻辑；调用 ABS、FUN\_41f185e0、\_\_j0\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17ad8](0x41f17ad8.c) | `y0l` | 实现 y0l：处理相关业务逻辑；调用 feraiseexcept、FUN\_41f185e0、\_\_y0\_finite，操作全局量 LAB\_41f17b0c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17b88](0x41f17b88.c) | `j1f32x` | 实现 j1f32x：处理相关业务逻辑；调用 ABS、FUN\_41f185e0、\_\_j1\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17bd0](0x41f17bd0.c) | `y1l` | 实现 y1l：处理相关业务逻辑；调用 feraiseexcept、FUN\_41f185e0、\_\_y1\_finite，操作全局量 LAB\_41f17c04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17c80](0x41f17c80.c) | `jnf32x` | 实现 jnf32x：处理相关业务逻辑；调用 ABS、NAN、\_\_jn\_finite、VectorSignedToFloat、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17cd0](0x41f17cd0.c) | `ynf64` | 实现 ynf64：处理相关业务逻辑；调用 feraiseexcept、VectorSignedToFloat、FUN\_41f185e0、\_\_yn\_finite，操作全局量 LAB\_41f17d00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17d88](0x41f17d88.c) | `log2` | 实现 log2：输出日志或调试信息；调用 feraiseexcept、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17de4](0x41f17de4.c) | `log10` | 实现 log10：输出日志或调试信息；调用 feraiseexcept、FUN\_41f185e0、\_\_log10\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17e40](0x41f17e40.c) | `log` | 实现 log：输出日志或调试信息；调用 feraiseexcept、FUN\_41f185e0、logf64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17ea0](0x41f17ea0.c) | `pow` | 实现 pow：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f17fd8](0x41f17fd8.c) | `drem` | 实现 drem：处理相关业务逻辑；调用 NAN、ABS、FUN\_41f185e0、\_\_remainder\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f180d4](0x41f180d4.c) | `scalbl` | 实现 scalbl：处理相关业务逻辑；调用 block、\_\_scalb\_finite、ABS、NAN、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f181c8](0x41f181c8.c) | `sinhf64` | 实现 sinhf64：处理相关业务逻辑；调用 \_\_sinh\_finite、ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f18230](0x41f18230.c) | `sqrtf64` | 实现 sqrtf64：处理相关业务逻辑；调用 FUN\_41f185e0、\_\_sqrt\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f18268](0x41f18268.c) | `tgamma` | 实现 tgamma：处理相关业务逻辑；调用 \_\_gamma\_r\_finite、ABS、FUN\_41f185e0、floorl、coprocessor\_movefromRt，操作全局量 LAB\_41f1829e、LAB\_41f18338，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f18390](0x41f18390.c) | `lgamma_r` | 实现 lgamma\_r：处理相关业务逻辑；调用 \_\_lgamma\_r\_finite、ABS、floorl、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f18420](0x41f18420.c) | `lgammaf64` | 实现 lgammaf64：处理相关业务逻辑；调用 \_\_lgamma\_r\_finite、ABS、floorl、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f184b8](0x41f184b8.c) | `exp` | 实现 exp：处理相关业务逻辑；调用 expf64、ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f18538](0x41f18538.c) | `lgammal` | 实现 lgammal：处理相关业务逻辑；调用 \_\_lgamma\_r\_finite、ABS、floorl、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f185e0](0x41f185e0.c) | `FUN_41f185e0` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、matherr、fwrite、\_\_assert\_fail、rintl，使用字符串 "acos"，并访问全局量 LAB\_41f19aee，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41f1a8b0](0x41f1a8b0.c) | `acosf32` | 实现 acosf32：处理相关业务逻辑；调用 ABS、feraiseexcept、FUN\_41f1b7b4、\_\_acosf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1a900](0x41f1a900.c) | `acoshf32` | 实现 acoshf32：处理相关业务逻辑；调用 FUN\_41f1b7b4、\_\_acoshf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1a938](0x41f1a938.c) | `asinf32` | 实现 asinf32：处理相关业务逻辑；调用 ABS、feraiseexcept、FUN\_41f1b7b4、\_\_asinf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1a988](0x41f1a988.c) | `atan2f` | 实现 atan2f：处理相关业务逻辑；调用 FUN\_41f1b7b4、\_\_atan2f\_finite、ABS、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1aa30](0x41f1aa30.c) | `atanhf` | 实现 atanhf：处理相关业务逻辑；调用 ABS、FUN\_41f1b7b4、\_\_atanhf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1aa78](0x41f1aa78.c) | `coshf32` | 实现 coshf32：处理相关业务逻辑；调用 \_\_coshf\_finite、ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1aadc](0x41f1aadc.c) | `exp2f` | 实现 exp2f：处理相关业务逻辑；调用 ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1ab58](0x41f1ab58.c) | `exp10f` | 实现 exp10f：处理相关业务逻辑；调用 \_\_exp10f\_finite、ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1abd4](0x41f1abd4.c) | `fmodf` | 实现 fmodf：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f1b7b4、\_\_fmodf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1ac48](0x41f1ac48.c) | `hypotf32` | 实现 hypotf32：处理相关业务逻辑；调用 \_\_hypotf\_finite、ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1acc0](0x41f1acc0.c) | `j0f` | 实现 j0f：处理相关业务逻辑；调用 ABS、FUN\_41f1b7b4、\_\_j0f\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1ad04](0x41f1ad04.c) | `y0f` | 实现 y0f：处理相关业务逻辑；调用 feraiseexcept、FUN\_41f1b7b4、\_\_y0f\_finite，操作全局量 LAB\_41f1ad38，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1adb0](0x41f1adb0.c) | `j1f32` | 实现 j1f32：处理相关业务逻辑；调用 ABS、FUN\_41f1b7b4、\_\_j1f\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1ae00](0x41f1ae00.c) | `y1f32` | 实现 y1f32：处理相关业务逻辑；调用 feraiseexcept、FUN\_41f1b7b4、\_\_y1f\_finite，操作全局量 LAB\_41f1ae34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1aeac](0x41f1aeac.c) | `jnf32` | 实现 jnf32：处理相关业务逻辑；调用 ABS、NAN、\_\_jnf\_finite、VectorSignedToFloat、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1aef8](0x41f1aef8.c) | `ynf32` | 实现 ynf32：处理相关业务逻辑；调用 feraiseexcept、VectorSignedToFloat、FUN\_41f1b7b4、\_\_ynf\_finite，操作全局量 LAB\_41f1af28，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1afa8](0x41f1afa8.c) | `log2f` | 实现 log2f：输出日志或调试信息；调用 feraiseexcept、FUN\_41f1b7b4、log2f32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b004](0x41f1b004.c) | `log10f` | 实现 log10f：输出日志或调试信息；调用 feraiseexcept、FUN\_41f1b7b4、\_\_log10f\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b060](0x41f1b060.c) | `logf` | 实现 logf：处理相关业务逻辑；调用 feraiseexcept、FUN\_41f1b7b4、logf32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b0bc](0x41f1b0bc.c) | `powf` | 实现 powf：处理相关业务逻辑；调用 powf32、ABS、NAN、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b1f0](0x41f1b1f0.c) | `dremf` | 实现 dremf：处理相关业务逻辑；调用 NAN、ABS、FUN\_41f1b7b4、\_\_remainderf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b2e4](0x41f1b2e4.c) | `scalbf` | 实现 scalbf：处理相关业务逻辑；调用 \_\_scalbf\_finite、ABS、NAN、coprocessor\_movefromRt、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b3cc](0x41f1b3cc.c) | `sinhf32` | 实现 sinhf32：处理相关业务逻辑；调用 \_\_sinhf\_finite、ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b430](0x41f1b430.c) | `sqrtf32` | 实现 sqrtf32：处理相关业务逻辑；调用 FUN\_41f1b7b4、\_\_sqrtf\_finite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b464](0x41f1b464.c) | `tgammaf` | 实现 tgammaf：处理相关业务逻辑；调用 block、\_\_gammaf\_r\_finite、ABS、FUN\_41f1b7b4、floorf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b580](0x41f1b580.c) | `lgammaf_r` | 实现 lgammaf\_r：处理相关业务逻辑；调用 \_\_lgammaf\_r\_finite、ABS、floorf、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b608](0x41f1b608.c) | `lgammaf32` | 实现 lgammaf32：处理相关业务逻辑；调用 \_\_lgammaf\_r\_finite、ABS、floorf、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b698](0x41f1b698.c) | `expf` | 实现 expf：处理相关业务逻辑；调用 expf32、ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b714](0x41f1b714.c) | `lgammaf` | 实现 lgammaf：处理相关业务逻辑；调用 \_\_lgammaf\_r\_finite、ABS、floorf、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b7b4](0x41f1b7b4.c) | `FUN_41f1b7b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f185e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b7d0](0x41f1b7d0.c) | `__acosh_finite` | 实现 \_\_acosh\_finite：处理相关业务逻辑；调用 logf64、FUN\_41f26da0、SQRT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1b888](0x41f1b888.c) | `__asin_finite` | 实现 \_\_asin\_finite：处理相关业务逻辑；调用 ABS、FUN\_41f3cc10、FUN\_41f3fb70、FUN\_41f3d058、FUN\_41f3d710，操作全局量 LAB\_41f1b9c4、LAB\_41f1c12e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1c624](0x41f1c624.c) | `__acos_finite` | 实现 \_\_acos\_finite：处理相关业务逻辑；调用 FUN\_41f3cc10、FUN\_41f3fc4c、FUN\_41f3ddc8，操作全局量 LAB\_41f1c794、DAT\_41f41c98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1d7a8](0x41f1d7a8.c) | `FUN_41f1d7a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3e488、FUN\_41f3ec04、FUN\_41f3e6b8、FUN\_41f3e614、FUN\_41f3e154，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f1d848](0x41f1d848.c) | `FUN_41f1d848` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3e488、FUN\_41f3ecec、FUN\_41f3e6b8、FUN\_41f3e578、FUN\_41f3e614，操作全局量 DAT\_41f46e28、DAT\_41f46e50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f1d92c](0x41f1d92c.c) | `__atan2_finite` | 实现 \_\_atan2\_finite：处理相关业务逻辑；调用 FUN\_41f1d7a8、ABS、NAN、FUN\_41f1d848，操作全局量 LAB\_41f1d98a、LAB\_41f1d9cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f204a0](0x41f204a0.c) | `__atanh_finite` | 实现 \_\_atanh\_finite：处理相关业务逻辑；调用 ABS、FUN\_41f26da0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f20580](0x41f20580.c) | `__cosh_finite` | 实现 \_\_cosh\_finite：处理相关业务逻辑；调用 expf64、ABS、expm1f64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f206b8](0x41f206b8.c) | `expf64` | 实现 expf64：处理相关业务逻辑；调用 VectorAdd、FUN\_41f401e8、FUN\_41f401d8、FUN\_41f40154、FUN\_41f40178，操作全局量 LAB\_41f206d0、DAT\_41f607d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f20874](0x41f20874.c) | `__fmod_finite` | 实现 \_\_fmod\_finite：处理相关业务逻辑；操作全局量 DAT\_41f51ba0、LAB\_41f20958，根据条件分支处理，包含循环遍历，使用常量 0x7fffffff、0x7fefffff、0x7ff00000。 | 已确认（静态）、重点复核 | — |
| [0x41f20b70](0x41f20b70.c) | `__hypot_finite` | 实现 \_\_hypot\_finite：处理相关业务逻辑；调用 \_\_issignaling、SQRT，操作全局量 LAB\_41f20c36，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f20d80](0x41f20d80.c) | `FUN_41f20d80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f21058](0x41f21058.c) | `FUN_41f21058` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f21380](0x41f21380.c) | `__j0_finite` | 实现 \_\_j0\_finite：处理相关业务逻辑；调用 ABS、sincos、cosf32x、FUN\_41f20d80、FUN\_41f21058，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f21580](0x41f21580.c) | `__y0_finite` | 实现 \_\_y0\_finite：处理相关业务逻辑；调用 sincos、cosf32x、FUN\_41f20d80、FUN\_41f21058、SQRT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f217a0](0x41f217a0.c) | `FUN_41f217a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f21a78](0x41f21a78.c) | `FUN_41f21a78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f21da0](0x41f21da0.c) | `__j1_finite` | 实现 \_\_j1\_finite：处理相关业务逻辑；调用 ABS、sincos、cosf32x、FUN\_41f217a0、FUN\_41f21a78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f21fcc](0x41f21fcc.c) | `__y1_finite` | 实现 \_\_y1\_finite：处理相关业务逻辑；调用 sincos、cosf32x、FUN\_41f217a0、FUN\_41f21a78、SQRT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f22210](0x41f22210.c) | `__jn_finite` | 实现 \_\_jn\_finite：处理相关业务逻辑；调用 \_\_j0\_finite、\_\_j1\_finite、ABS、VectorSignedToFloat、logf64，操作全局量 LAB\_41f22384，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f2262c](0x41f2262c.c) | `__yn_finite` | 实现 \_\_yn\_finite：处理相关业务逻辑；调用 \_\_y0\_finite、VectorSignedToFloat、\_\_y1\_finite、SCARRY4、SBORROW4，操作全局量 LAB\_41f22716，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f22890](0x41f22890.c) | `__lgamma_r_finite` | 实现 \_\_lgamma\_r\_finite：处理相关业务逻辑；调用 ABS、logf64、NAN、floorl、VectorSignedToFloat，操作全局量 LAB\_41f22a0e、DAT\_41f5e300，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f23078](0x41f23078.c) | `logf64` | 实现 logf64：处理相关业务逻辑；调用 CARRY4、FUN\_41f40188、FUN\_41f401bc、VectorSignedToFloat，操作全局量 DAT\_41f61060、DAT\_41f60fc8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f23298](0x41f23298.c) | `__log10_finite` | 实现 \_\_log10\_finite：输出日志或调试信息；调用 ABS、VectorSignedToFloat、logf64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f23380](0x41f23380.c) | `pow` | 实现 pow：处理相关业务逻辑；调用 CARRY4、FUN\_41f40188、FUN\_41f401bc、ABS、VectorSignedToFloat，操作全局量 LAB\_41f237e4、LAB\_41f23888，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f23990](0x41f23990.c) | `__remainder_finite` | 实现 \_\_remainder\_finite：处理相关业务逻辑；调用 SBORROW4、ABS、NAN，操作全局量 LAB\_41f23ade、LAB\_41f23ac0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f23db0](0x41f23db0.c) | `__scalb_finite` | 实现 \_\_scalb\_finite：处理相关业务逻辑；调用 NAN、ABS、VectorSignedToFloat、FUN\_41f2d838、rintl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f23e40](0x41f23e40.c) | `__sinh_finite` | 实现 \_\_sinh\_finite：处理相关业务逻辑；调用 expm1f64、ABS、expf64，操作全局量 LAB\_41f23f32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f23fa0](0x41f23fa0.c) | `__sqrt_finite` | 实现 \_\_sqrt\_finite：处理相关业务逻辑；调用 SQRT，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f23fa8](0x41f23fa8.c) | `FUN_41f23fa8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_lgamma\_r\_finite、expf64、ceil、FUN\_41f2db98、roundl，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f24208](0x41f24208.c) | `__gamma_r_finite` | 实现 \_\_gamma\_r\_finite：处理相关业务逻辑；调用 rintl、NAN、FUN\_41f23fa8、FUN\_41f2d838、ABS，操作全局量 LAB\_41f24318，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f244e0](0x41f244e0.c) | `FUN_41f244e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x7fffffff、0x7ff00000、0x3ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f24550](0x41f24550.c) | `asinhl` | 实现 asinhl：处理相关业务逻辑；调用 logf64、ABS、SQRT、FUN\_41f26da0，操作全局量 LAB\_41f245a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f24658](0x41f24658.c) | `FUN_41f24658` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3e488、FUN\_41f3f408、FUN\_41f3e6b8、FUN\_41f3e578、FUN\_41f3e614，操作全局量 DAT\_41f51c00、DAT\_41f51c20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f24724](0x41f24724.c) | `atanf32x` | 实现 atanf32x：处理相关业务逻辑；调用 ABS、FUN\_41f24658，操作全局量 LAB\_41f25682、DAT\_41f594b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f25d00](0x41f25d00.c) | `cbrt` | 实现 cbrt：处理相关业务逻辑；调用 ABS、frexpl、ldexpf64，操作全局量 DAT\_41f5c978，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f25e5c](0x41f25e5c.c) | `ceil` | 实现 ceil：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_41f25eb6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f25f20](0x41f25f20.c) | `erf` | 实现 erf：处理相关业务逻辑；调用 ABS、expf64、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f26458](0x41f26458.c) | `erfcl` | 实现 erfcl：处理相关业务逻辑；调用 VectorSignedToFloat、ABS、expf64、coprocessor\_movefromRt，操作全局量 LAB\_41f267c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f269b0](0x41f269b0.c) | `expm1f64` | 实现 expm1f64：处理相关业务逻辑；调用 NAN、coprocessor\_movefromRt、VectorSignedToFloat，操作全局量 LAB\_41f26a2a、LAB\_41f269e6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f26cd4](0x41f26cd4.c) | `fabsf64` | 实现 fabsf64：处理相关业务逻辑；调用 ABS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f26cdc](0x41f26cdc.c) | `floorl` | 实现 floorl：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_41f26d36，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f26da0](0x41f26da0.c) | `FUN_41f26da0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 LAB\_41f26e5a、LAB\_41f26f08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f27078](0x41f27078.c) | `logbf32x` | 实现 logbf32x：处理相关业务逻辑；调用 ABS、LZCOUNT、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f270e0](0x41f270e0.c) | `nexttowardl` | 实现 nexttowardl：处理相关业务逻辑；调用 SBORROW4、coprocessor\_movefromRt，操作全局量 LAB\_41f271fe、LAB\_41f271d6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2722c](0x41f2722c.c) | `rintl` | 实现 rintl：处理相关业务逻辑；操作全局量 DAT\_41f5c990，根据条件分支处理，使用常量 0x7fffffff、0x3ff、0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f27298](0x41f27298.c) | `FUN_41f27298` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41f272e2、LAB\_41f27308，根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff、0x7ff、0x7fe。 | 已确认（静态）、重点复核 | — |
| [0x41f27398](0x41f27398.c) | `sin` | 实现 sin：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt、FUN\_41f3c870，操作全局量 DAT\_41f5f9a0、DAT\_41f5f9b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f27a98](0x41f27a98.c) | `cosf32x` | 实现 cosf32x：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt、FUN\_41f3c870，操作全局量 DAT\_41f5f9b0、DAT\_41f5f9a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f28150](0x41f28150.c) | `FUN_41f28150` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3f8cc、FUN\_41f3e154，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f28170](0x41f28170.c) | `tan` | 实现 tan：处理相关业务逻辑；调用 coprocessor\_movefromRt、ABS、FUN\_41f3c870、FUN\_41f3fd68、FUN\_41f3e154，操作全局量 LAB\_41f2876a、DAT\_41f5cb98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2bc80](0x41f2bc80.c) | `tanhf64` | 实现 tanhf64：处理相关业务逻辑；调用 expm1f64、ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2bd98](0x41f2bd98.c) | `__fpclassify` | 实现 \_\_fpclassify：处理相关业务逻辑；根据条件分支处理，使用常量 0x7ff00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2bdd8](0x41f2bdd8.c) | `truncf32x` | 实现 truncf32x：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x3ff、0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2be44](0x41f2be44.c) | `remquof32x` | 实现 remquof32x：处理相关业务逻辑；调用 \_\_fmod\_finite、ABS，操作全局量 LAB\_41f2bef8、LAB\_41f2bf4a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2c018](0x41f2c018.c) | `log2` | 实现 log2：输出日志或调试信息；调用 CARRY4、FUN\_41f40188、FUN\_41f401bc、VectorSignedToFloat，操作全局量 DAT\_41f62058、DAT\_41f624f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2c250](0x41f2c250.c) | `roundl` | 实现 roundl：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_41f2c29a、LAB\_41f2c2dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2c2f0](0x41f2c2f0.c) | `nearbyint` | 实现 nearbyint：处理相关业务逻辑；操作全局量 DAT\_41f5e2d0，根据条件分支处理，使用常量 0x7fffffff、0x3ff、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2c3d0](0x41f2c3d0.c) | `sincos` | 实现 sincos：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt、FUN\_41f3c870，操作全局量 DAT\_41f5f998、DAT\_41f5f9a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f2cad0](0x41f2cad0.c) | `fmaf64` | 实现 fmaf64：处理相关业务逻辑；调用 feclearexcept、feraiseexcept，操作全局量 LAB\_41f2cb4e、LAB\_41f2cddc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d170](0x41f2d170.c) | `lrintf32x` | 实现 lrintf32x：处理相关业务逻辑；调用 nearbyint、feraiseexcept，操作全局量 DAT\_41f5e2e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d2b0](0x41f2d2b0.c) | `llrintf64` | 实现 llrintf64：处理相关业务逻辑；调用 feraiseexcept，操作全局量 DAT\_41f5e2f0、LAB\_41f2d384，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d3e0](0x41f2d3e0.c) | `lround` | 实现 lround：处理相关业务逻辑；调用 feraiseexcept、CARRY4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d4b0](0x41f2d4b0.c) | `llroundl` | 实现 llroundl：处理相关业务逻辑；调用 feraiseexcept、CARRY4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d5b8](0x41f2d5b8.c) | `__exp10_finite` | 实现 \_\_exp10\_finite：处理相关业务逻辑；调用 ABS、expf64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d6a0](0x41f2d6a0.c) | `__issignaling` | 实现 \_\_issignaling：处理相关业务逻辑；使用常量 0x7ff80000、0x80000、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d718](0x41f2d718.c) | `finitel` | 实现 finitel：处理相关业务逻辑；使用常量 0x7ff00000、0x80100000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d734](0x41f2d734.c) | `copysignf32x` | 实现 copysignf32x：处理相关业务逻辑；使用常量 0x7fffffff、0x80000000、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d754](0x41f2d754.c) | `modf` | 实现 modf：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x3ff、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d838](0x41f2d838.c) | `FUN_41f2d838` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41f2d882、LAB\_41f2d8a8，根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff、0x7ff、0x7fe。 | 已确认（静态）、重点复核 | — |
| [0x41f2d938](0x41f2d938.c) | `frexpl` | 实现 frexpl：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x7fefffff、0x3fe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d9b0](0x41f2d9b0.c) | `__signbit` | 实现 \_\_signbit：处理相关业务逻辑；使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2d9c0](0x41f2d9c0.c) | `ldexpf64` | 实现 ldexpf64：处理相关业务逻辑；调用 ABS、FUN\_41f2d838、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2da68](0x41f2da68.c) | `FUN_41f2da68` | 内部函数：作为内部辅助例程执行数据处理；调用 qsort，操作全局量 LAB\_41f2da38\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f2db98](0x41f2db98.c) | `FUN_41f2db98` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f2dc60](0x41f2dc60.c) | `FUN_41f2dc60` | 内部函数：作为内部辅助例程执行数据处理；调用 sin、cosf32x，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f2dc98](0x41f2dc98.c) | `FUN_41f2dc98` | 内部函数：作为内部辅助例程执行数据处理；调用 cosf32x、sin，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f2e068](0x41f2e068.c) | `FUN_41f2e068` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2e158](0x41f2e158.c) | `nextupf64` | 实现 nextupf64：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2e1e8](0x41f2e1e8.c) | `totalorderf64` | 实现 totalorderf64：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2e220](0x41f2e220.c) | `totalordermagf64` | 实现 totalordermagf64：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2e254](0x41f2e254.c) | `getpayloadf32x` | 调用 FUN\_41f40d3c 并返回其结果。 | 已注释 | — |
| [0x41f2e274](0x41f2e274.c) | `setpayloadf32x` | 实现 setpayloadf32x：处理相关业务逻辑；操作全局量 LAB\_41f2e2bc、LAB\_41f2e2a2，根据条件分支处理，读写参数对象字段，使用常量 0x431、0x3ff、0x433。 | 已确认（静态）、重点复核 | — |
| [0x41f2e324](0x41f2e324.c) | `setpayloadsigf64` | 实现 setpayloadsigf64：处理相关业务逻辑；操作全局量 LAB\_41f2e392，根据条件分支处理，读写参数对象字段，使用常量 0x3ff、0x433、0xfffff。 | 已确认（静态）、重点复核 | — |
| [0x41f2e3bc](0x41f2e3bc.c) | `roundevenf64` | 实现 roundevenf64：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x432、0x7ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2e490](0x41f2e490.c) | `fromfpf64` | 实现 fromfpf64：处理相关业务逻辑；调用 feraiseexcept、coprocessor\_movefromRt、CARRY4，操作全局量 LAB\_41f2e5b8、LAB\_41f2e520，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f2e7ec](0x41f2e7ec.c) | `ufromfpl` | 实现 ufromfpl：处理相关业务逻辑；调用 feraiseexcept、coprocessor\_movefromRt、CARRY4，操作全局量 LAB\_41f2e942、LAB\_41f2e904，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f2eacc](0x41f2eacc.c) | `fromfpxf32x` | 实现 fromfpxf32x：处理相关业务逻辑；调用 feraiseexcept、coprocessor\_movefromRt、CARRY4，操作全局量 LAB\_41f2eba0、LAB\_41f2eb54，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f2ee68](0x41f2ee68.c) | `ufromfpx` | 实现 ufromfpx：处理相关业务逻辑；调用 CARRY4、feraiseexcept、coprocessor\_movefromRt，操作全局量 LAB\_41f2ef8e、LAB\_41f2ef68，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f2f168](0x41f2f168.c) | `carg` | 实现 carg：处理相关业务逻辑；调用 atan2l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f178](0x41f2f178.c) | `conjf32x` | 实现 conjf32x：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f18c](0x41f2f18c.c) | `cimagf64` | 实现 cimagf64：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f194](0x41f2f194.c) | `creall` | 实现 creall：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f198](0x41f2f198.c) | `cabs` | 实现 cabs：处理相关业务逻辑；调用 \_\_hypot\_finite、ABS、FUN\_41f185e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f1a0](0x41f2f1a0.c) | `cacosf32x` | 实现 cacosf32x：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f2fd70、casin，操作全局量 LAB\_41f2f25c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f2a0](0x41f2f2a0.c) | `cacoshf64` | 实现 cacoshf64：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f2fd70，操作全局量 LAB\_41f2f3d2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f478](0x41f2f478.c) | `ccosl` | 实现 ccosl：处理相关业务逻辑；调用 ccosh，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f488](0x41f2f488.c) | `ccosh` | 实现 ccosh：处理相关业务逻辑；调用 ABS、NAN、sincos、VectorSignedToFloat、expf64，操作全局量 LAB\_41f2f5ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f7a0](0x41f2f7a0.c) | `casin` | 实现 casin：处理相关业务逻辑；调用 NAN、casinhf32x、ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2f858](0x41f2f858.c) | `csinf64` | 实现 csinf64：处理相关业务逻辑；调用 ABS、NAN、feraiseexcept、sincos、VectorSignedToFloat，操作全局量 LAB\_41f2fb54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2fba8](0x41f2fba8.c) | `casinhf32x` | 实现 casinhf32x：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f2fd70，操作全局量 LAB\_41f2fbe4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2fd70](0x41f2fd70.c) | `FUN_41f2fd70` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS、clog、NAN、\_\_hypot\_finite、logf64，操作全局量 LAB\_41f2fffa、LAB\_41f2fe9c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f30278](0x41f30278.c) | `csinhf32x` | 实现 csinhf32x：处理相关业务逻辑；调用 ABS、NAN、sincos、feraiseexcept、VectorSignedToFloat，操作全局量 LAB\_41f30390，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f30578](0x41f30578.c) | `catanhl` | 实现 catanhl：处理相关业务逻辑；调用 ABS、NAN、\_\_hypot\_finite、logf64、FUN\_41f26da0，操作全局量 LAB\_41f30704、LAB\_41f30910，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f30998](0x41f30998.c) | `catanf64` | 实现 catanf64：处理相关业务逻辑；调用 ABS、NAN、\_\_hypot\_finite、FUN\_41f2da68、\_\_atan2\_finite，操作全局量 LAB\_41f30be2、LAB\_41f30d0a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f30d90](0x41f30d90.c) | `ctanf32x` | 实现 ctanf32x：处理相关业务逻辑；调用 block、ABS、feraiseexcept、NAN、sincos，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f31028](0x41f31028.c) | `ctanhf64` | 实现 ctanhf64：处理相关业务逻辑；调用 block、ABS、NAN、sincos、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f312f0](0x41f312f0.c) | `cexpf32x` | 实现 cexpf32x：处理相关业务逻辑；调用 NAN、ABS、feraiseexcept、sincos、VectorSignedToFloat，操作全局量 LAB\_41f313cc、LAB\_41f3149c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f315e0](0x41f315e0.c) | `clog` | 实现 clog：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f2d838、FUN\_41f26da0、FUN\_41f2da68，操作全局量 LAB\_41f3161e、LAB\_41f3168c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f31958](0x41f31958.c) | `cprojl` | 实现 cprojl：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f319c8](0x41f319c8.c) | `csqrt` | 实现 csqrt：处理相关业务逻辑；调用 block、ABS、NAN、SQRT、FUN\_41f2d838，操作全局量 LAB\_41f31a0c、LAB\_41f31c22，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f31e74](0x41f31e74.c) | `cpowf32x` | 实现 cpowf32x：处理相关业务逻辑；调用 clog、NAN、FUN\_41f41058、cexpf32x，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f31ed0](0x41f31ed0.c) | `clog10f32x` | 实现 clog10f32x：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f2d838、FUN\_41f26da0、FUN\_41f2da68，操作全局量 LAB\_41f31f0e、LAB\_41f31f7c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32258](0x41f32258.c) | `fdim` | 实现 fdim：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f322c4](0x41f322c4.c) | `nextdownl` | 实现 nextdownl：处理相关业务逻辑；调用 nextupf64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f322d4](0x41f322d4.c) | `fmaxf32x` | 实现 fmaxf32x：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3232c](0x41f3232c.c) | `fmin` | 实现 fmin：处理相关业务逻辑；调用 block，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32384](0x41f32384.c) | `nanf64` | 实现 nanf64：处理相关业务逻辑；操作全局量 LAB\_41f17268，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3238c](0x41f3238c.c) | `__iseqsig` | 实现 \_\_iseqsig：处理相关业务逻辑；调用 block、NAN，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f323d0](0x41f323d0.c) | `canonicalizel` | 实现 canonicalizel：处理相关业务逻辑；调用 \_\_issignaling，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f323f8](0x41f323f8.c) | `significandl` | 实现 significandl：处理相关业务逻辑；调用 ilogbf64、VectorSignedToFloat、\_\_scalb\_finite，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32420](0x41f32420.c) | `ilogbf64` | 实现 ilogbf64：处理相关业务逻辑；调用 FUN\_41f244e0、coprocessor\_movefromRt、feraiseexcept，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3245c](0x41f3245c.c) | `llogb` | 实现 llogb：处理相关业务逻辑；调用 FUN\_41f244e0、coprocessor\_movefromRt、feraiseexcept，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32498](0x41f32498.c) | `log1pf32x` | 实现 log1pf32x：输出日志或调试信息；调用 coprocessor\_movefromRt、FUN\_41f26da0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f324d8](0x41f324d8.c) | `scalblnf64` | 实现 scalblnf64：处理相关业务逻辑；调用 ABS、FUN\_41f27298、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3254c](0x41f3254c.c) | `fmaxmagf64` | 实现 fmaxmagf64：处理相关业务逻辑；调用 ABS、NAN、\_\_issignaling，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f325c0](0x41f325c0.c) | `fminmagl` | 实现 fminmagl：处理相关业务逻辑；调用 ABS、\_\_issignaling、NAN，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32638](0x41f32638.c) | `exp2` | 实现 exp2：处理相关业务逻辑；调用 FUN\_41f40178、FUN\_41f40154、CARRY4、VectorAdd、FUN\_41f401e8，操作全局量 LAB\_41f327b0、DAT\_41f607d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3280c](0x41f3280c.c) | `__acosf_finite` | 实现 \_\_acosf\_finite：处理相关业务逻辑；调用 ABS、SQRT，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32a30](0x41f32a30.c) | `__acoshf_finite` | 实现 \_\_acoshf\_finite：处理相关业务逻辑；调用 logf32、FUN\_41f36ea8、SQRT，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32acc](0x41f32acc.c) | `__asinf_finite` | 实现 \_\_asinf\_finite：处理相关业务逻辑；调用 ABS、SQRT，操作全局量 LAB\_41f32c06，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f32c90](0x41f32c90.c) | `__atan2f_finite` | 实现 \_\_atan2f\_finite：处理相关业务逻辑；调用 ABS、atanf32，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32e44](0x41f32e44.c) | `__atanhf_finite` | 实现 \_\_atanhf\_finite：处理相关业务逻辑；调用 ABS、FUN\_41f36ea8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f32f1c](0x41f32f1c.c) | `__coshf_finite` | 实现 \_\_coshf\_finite：处理相关业务逻辑；调用 ABS、expf32、expm1f32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33024](0x41f33024.c) | `expf32` | 实现 expf32：处理相关业务逻辑；调用 ABS、FUN\_41f40250、FUN\_41f40238、FUN\_41f40244、VectorAdd，操作全局量 DAT\_41f63930，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33110](0x41f33110.c) | `__fmodf_finite` | 实现 \_\_fmodf\_finite：处理相关业务逻辑；调用 ABS，操作全局量 DAT\_41f5ea08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f33264](0x41f33264.c) | `__hypotf_finite` | 实现 \_\_hypotf\_finite：处理相关业务逻辑；调用 ABS、\_\_issignalingf、SQRT，操作全局量 LAB\_41f332de，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f332fc](0x41f332fc.c) | `FUN_41f332fc` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33518](0x41f33518.c) | `FUN_41f33518` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33764](0x41f33764.c) | `__j0f_finite` | 实现 \_\_j0f\_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN\_41f332fc、FUN\_41f33518，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33920](0x41f33920.c) | `__y0f_finite` | 实现 \_\_y0f\_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN\_41f332fc、FUN\_41f33518，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33af4](0x41f33af4.c) | `FUN_41f33af4` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33d10](0x41f33d10.c) | `FUN_41f33d10` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f33e80](0x41f33e80.c) | `__j1f_finite` | 实现 \_\_j1f\_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN\_41f33af4、FUN\_41f33d10，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f34068](0x41f34068.c) | `__y1f_finite` | 实现 \_\_y1f\_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN\_41f33af4、FUN\_41f33d10，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3428c](0x41f3428c.c) | `__jnf_finite` | 实现 \_\_jnf\_finite：处理相关业务逻辑；调用 ABS、\_\_j0f\_finite、\_\_j1f\_finite、VectorSignedToFloat、logf32，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f345f0](0x41f345f0.c) | `__ynf_finite` | 实现 \_\_ynf\_finite：处理相关业务逻辑；调用 ABS、\_\_y0f\_finite、VectorSignedToFloat、\_\_y1f\_finite、SCARRY4，操作全局量 LAB\_41f346ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f347c8](0x41f347c8.c) | `__lgammaf_r_finite` | 实现 \_\_lgammaf\_r\_finite：处理相关业务逻辑；调用 ABS、logf32、floorf、VectorSignedToFloat、FUN\_41f36ea8，操作全局量 DAT\_41f5ea78、DAT\_41f5ea7c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f34e6c](0x41f34e6c.c) | `logf32` | 实现 logf32：处理相关业务逻辑；调用 FUN\_41f4025c、FUN\_41f40280、VectorSignedToFloat，操作全局量 DAT\_41f63a78、DAT\_41f63a80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f34f44](0x41f34f44.c) | `__log10f_finite` | 实现 \_\_log10f\_finite：输出日志或调试信息；调用 ABS、VectorSignedToFloat、logf32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f35008](0x41f35008.c) | `powf32` | 实现 powf32：处理相关业务逻辑；调用 ABS、FUN\_41f4025c、FUN\_41f40280、VectorSignedToFloat、FUN\_41f40250，操作全局量 LAB\_41f35036、LAB\_41f3521e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f35310](0x41f35310.c) | `__remainderf_finite` | 实现 \_\_remainderf\_finite：处理相关业务逻辑；调用 ABS、\_\_fmodf\_finite，操作全局量 LAB\_41f3538c、LAB\_41f35378，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f35440](0x41f35440.c) | `__scalbf_finite` | 实现 \_\_scalbf\_finite：处理相关业务逻辑；调用 NAN、ABS、VectorSignedToFloat、FUN\_41f3832c、rintf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f354c8](0x41f354c8.c) | `__sinhf_finite` | 实现 \_\_sinhf\_finite：处理相关业务逻辑；调用 ABS、expf32、expm1f32，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f355ec](0x41f355ec.c) | `__sqrtf_finite` | 返回表达式 SQRT(param\_1) 的值。 | 已注释 | — |
| [0x41f355f4](0x41f355f4.c) | `FUN_41f355f4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_lgammaf\_r\_finite、expf32、ceilf32、FUN\_41f38500、roundf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f357d4](0x41f357d4.c) | `__gammaf_r_finite` | 实现 \_\_gammaf\_r\_finite：处理相关业务逻辑；调用 ABS、rintf、NAN、FUN\_41f355f4、FUN\_41f3832c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f35a7c](0x41f35a7c.c) | `FUN_41f35a7c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x7fffffff、0x7f800000、0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f35d00](0x41f35d00.c) | `asinhf` | 实现 asinhf：处理相关业务逻辑；调用 ABS、logf32、SQRT、FUN\_41f36ea8，操作全局量 LAB\_41f35d4e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f35dec](0x41f35dec.c) | `atanf32` | 实现 atanf32：处理相关业务逻辑；调用 ABS，操作全局量 UNK\_41f5ea10、UNK\_41f5ea20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f35fd0](0x41f35fd0.c) | `cbrtf32` | 实现 cbrtf32：处理相关业务逻辑；调用 ABS、frexpf、ldexpf，操作全局量 DAT\_41f5ea40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f360fc](0x41f360fc.c) | `ceilf32` | 实现 ceilf32：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f36160](0x41f36160.c) | `cosf32` | 实现 cosf32：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、FUN\_41f40280、FUN\_41f40d4c，操作全局量 DAT\_41f63e40、UNK\_41f63eb0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3636c](0x41f3636c.c) | `erff` | 实现 erff：处理相关业务逻辑；调用 ABS、expf32、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f36760](0x41f36760.c) | `erfcf` | 实现 erfcf：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、expf32、coprocessor\_movefromRt，操作全局量 LAB\_41f36a78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f36b7c](0x41f36b7c.c) | `expm1f32` | 实现 expm1f32：处理相关业务逻辑；调用 ABS、NAN、coprocessor\_movefromRt、VectorSignedToFloat，操作全局量 LAB\_41f36bee、LAB\_41f36bb0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f36e34](0x41f36e34.c) | `fabsf32` | 实现 fabsf32：处理相关业务逻辑；调用 ABS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f36e3c](0x41f36e3c.c) | `floorf` | 实现 floorf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f36ea8](0x41f36ea8.c) | `FUN_41f36ea8` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS、VectorSignedToFloat，操作全局量 LAB\_41f36f98、LAB\_41f37038，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f370f8](0x41f370f8.c) | `logbf` | 实现 logbf：处理相关业务逻辑；调用 ABS、LZCOUNT、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37144](0x41f37144.c) | `nextafterf` | 实现 nextafterf：处理相关业务逻辑；调用 ABS、SBORROW4、coprocessor\_movefromRt，操作全局量 LAB\_41f37188、LAB\_41f3717c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3720c](0x41f3720c.c) | `nexttowardf` | 实现 nexttowardf：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt，操作全局量 LAB\_41f37278、LAB\_41f3726c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37324](0x41f37324.c) | `rintf` | 实现 rintf：处理相关业务逻辑；调用 ABS，操作全局量 DAT\_41f5ea58，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37388](0x41f37388.c) | `FUN_41f37388` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 LAB\_41f373f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f37468](0x41f37468.c) | `sinf32` | 实现 sinf32：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、FUN\_41f40280、FUN\_41f40d4c，操作全局量 DAT\_41f63e40、UNK\_41f63eb0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37668](0x41f37668.c) | `tanf32` | 实现 tanf32：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt、VectorSignedToFloat、FUN\_41f40d4c，操作全局量 DAT\_41f63df0、DAT\_41f63de0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37790](0x41f37790.c) | `tanhf32` | 实现 tanhf32：处理相关业务逻辑；调用 ABS、expm1f32，操作全局量 LAB\_41f377d2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37864](0x41f37864.c) | `__fpclassifyf` | 实现 \_\_fpclassifyf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37894](0x41f37894.c) | `truncf` | 实现 truncf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f378d8](0x41f378d8.c) | `remquof32` | 实现 remquof32：处理相关业务逻辑；调用 ABS、\_\_fmodf\_finite，操作全局量 LAB\_41f3798e、LAB\_41f37a14，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37a30](0x41f37a30.c) | `log2f32` | 实现 log2f32：输出日志或调试信息；调用 FUN\_41f4025c、FUN\_41f40280、VectorSignedToFloat，操作全局量 DAT\_41f63b98、DAT\_41f63ba0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37b0c](0x41f37b0c.c) | `roundf` | 实现 roundf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37b60](0x41f37b60.c) | `nearbyintf` | 实现 nearbyintf：处理相关业务逻辑；调用 ABS，操作全局量 DAT\_41f5ea60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37c28](0x41f37c28.c) | `sincosf32` | 实现 sincosf32：处理相关业务逻辑；调用 ABS、VectorSignedToFloat、FUN\_41f40d4c、FUN\_41f40280，操作全局量 DAT\_41f63e40、UNK\_41f63eb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f37ed0](0x41f37ed0.c) | `fmaf` | 实现 fmaf：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f37f88](0x41f37f88.c) | `lrintf` | 实现 lrintf：处理相关业务逻辑；调用 ABS，操作全局量 DAT\_41f5ea68，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38010](0x41f38010.c) | `llrintf32` | 实现 llrintf32：处理相关业务逻辑；调用 ABS、feraiseexcept，操作全局量 DAT\_41f5ea70、LAB\_41f38076，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f380d4](0x41f380d4.c) | `lroundf` | 实现 lroundf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3813c](0x41f3813c.c) | `llroundf` | 实现 llroundf：处理相关业务逻辑；调用 ABS、feraiseexcept，操作全局量 LAB\_41f381aa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38218](0x41f38218.c) | `__exp10f_finite` | 实现 \_\_exp10f\_finite：处理相关业务逻辑；调用 expf64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38238](0x41f38238.c) | `__issignalingf` | 返回表达式 0x7fc00000 &lt; ((param\_1 ^ 0x400000) &amp; 0x7fffffff) 的值。 | 已注释 | — |
| [0x41f3828c](0x41f3828c.c) | `finitef` | 实现 finitef：处理相关业务逻辑；使用常量 0x7f800000、0x80800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3829c](0x41f3829c.c) | `copysignf32` | 实现 copysignf32：处理相关业务逻辑；调用 ABS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f382b4](0x41f382b4.c) | `modff` | 实现 modff：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3832c](0x41f3832c.c) | `FUN_41f3832c` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 LAB\_41f38394，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f38408](0x41f38408.c) | `frexpf` | 实现 frexpf：处理相关业务逻辑；调用 ABS、SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38460](0x41f38460.c) | `__signbitf` | 实现 \_\_signbitf：处理相关业务逻辑；使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38470](0x41f38470.c) | `ldexpf` | 实现 ldexpf：处理相关业务逻辑；调用 ABS、FUN\_41f3832c、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f384dc](0x41f384dc.c) | `FUN_41f384dc` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38500](0x41f38500.c) | `FUN_41f38500` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3854c](0x41f3854c.c) | `FUN_41f3854c` | 内部函数：作为内部辅助例程执行数据处理；调用 sinf32、cosf32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f38580](0x41f38580.c) | `FUN_41f38580` | 内部函数：作为内部辅助例程执行数据处理；调用 cosf32、sinf32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f3888c](0x41f3888c.c) | `nextupf32` | 实现 nextupf32：处理相关业务逻辑；调用 ABS，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f388ec](0x41f388ec.c) | `totalorderf32` | 实现 totalorderf32：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38914](0x41f38914.c) | `totalordermagf` | 返回表达式 (param\_1 &amp; 0x7fffffff) &lt;= (param\_2 &amp; 0x7fffffff) 的值。 | 已注释 | — |
| [0x41f38930](0x41f38930.c) | `getpayloadf32` | 实现 getpayloadf32：处理相关业务逻辑；调用 VectorSignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38940](0x41f38940.c) | `setpayloadf32` | 实现 setpayloadf32：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4a7fffff、0x7fc00000、0x7fffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f389a0](0x41f389a0.c) | `setpayloadsigf32` | 实现 setpayloadsigf32：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x7f800000、0x7fffff、0x800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f389ec](0x41f389ec.c) | `roundevenf32` | 实现 roundevenf32：处理相关业务逻辑；调用 ABS，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38a60](0x41f38a60.c) | `fromfpf` | 实现 fromfpf：处理相关业务逻辑；调用 feraiseexcept、coprocessor\_movefromRt、CARRY4，操作全局量 LAB\_41f38b1a、LAB\_41f38ace，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38d3c](0x41f38d3c.c) | `ufromfpf` | 实现 ufromfpf：处理相关业务逻辑；调用 feraiseexcept、coprocessor\_movefromRt、CARRY4，操作全局量 LAB\_41f38e5a、LAB\_41f38e50，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f38f6c](0x41f38f6c.c) | `fromfpxf` | 实现 fromfpxf：处理相关业务逻辑；调用 feraiseexcept、coprocessor\_movefromRt、CARRY4，操作全局量 LAB\_41f3901c、LAB\_41f38fce，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3923c](0x41f3923c.c) | `ufromfpxf` | 实现 ufromfpxf：处理相关业务逻辑；调用 CARRY4、feraiseexcept、coprocessor\_movefromRt，操作全局量 LAB\_41f392ce、LAB\_41f392b6，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3947c](0x41f3947c.c) | `cargf32` | 实现 cargf32：处理相关业务逻辑；调用 atan2f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3948c](0x41f3948c.c) | `conjf` | 实现 conjf：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f394a0](0x41f394a0.c) | `cimagf32` | 实现 cimagf32：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f394a8](0x41f394a8.c) | `crealf` | 实现 crealf：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f394ac](0x41f394ac.c) | `cabsf32` | 实现 cabsf32：处理相关业务逻辑；调用 \_\_hypotf\_finite、ABS、FUN\_41f1b7b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f394b0](0x41f394b0.c) | `cacosf32` | 实现 cacosf32：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f39fe0、casinf32，操作全局量 LAB\_41f3956c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f395a8](0x41f395a8.c) | `cacoshf` | 实现 cacoshf：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f39fe0，操作全局量 LAB\_41f396b0、LAB\_41f39676，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f39758](0x41f39758.c) | `ccosf` | 实现 ccosf：处理相关业务逻辑；调用 ccoshf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f39768](0x41f39768.c) | `ccoshf` | 实现 ccoshf：处理相关业务逻辑；调用 ABS、NAN、sincosf32、VectorSignedToFloat、expf32，操作全局量 LAB\_41f398ca，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f39a70](0x41f39a70.c) | `casinf32` | 实现 casinf32：处理相关业务逻辑；调用 NAN、ABS、casinhf32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f39b10](0x41f39b10.c) | `csinf` | 实现 csinf：处理相关业务逻辑；调用 ABS、NAN、feraiseexcept、sincosf32、VectorSignedToFloat，操作全局量 LAB\_41f39df2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f39e34](0x41f39e34.c) | `casinhf32` | 实现 casinhf32：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f39fe0，操作全局量 LAB\_41f39e70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f39fe0](0x41f39fe0.c) | `FUN_41f39fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS、clogf、\_\_hypotf\_finite、logf32、\_\_atan2f\_finite，操作全局量 LAB\_41f3a274、LAB\_41f3a10c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3a4f8](0x41f3a4f8.c) | `csinhf` | 实现 csinhf：处理相关业务逻辑；调用 ABS、NAN、sincosf32、feraiseexcept、VectorSignedToFloat，操作全局量 LAB\_41f3a5ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3a7dc](0x41f3a7dc.c) | `catanhf` | 实现 catanhf：处理相关业务逻辑；调用 ABS、NAN、\_\_hypotf\_finite、FUN\_41f36ea8、logf32，操作全局量 LAB\_41f3ab72、LAB\_41f3a984，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3ac04](0x41f3ac04.c) | `catanf32` | 实现 catanf32：处理相关业务逻辑；调用 ABS、NAN、\_\_hypotf\_finite、FUN\_41f384dc、\_\_atan2f\_finite，操作全局量 LAB\_41f3af7a、LAB\_41f3ac60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3afd0](0x41f3afd0.c) | `ctanf32` | 实现 ctanf32：处理相关业务逻辑；调用 block、ABS、feraiseexcept、NAN、sincosf32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3b250](0x41f3b250.c) | `ctanhf32` | 实现 ctanhf32：处理相关业务逻辑；调用 block、ABS、NAN、sincosf32、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3b4f8](0x41f3b4f8.c) | `cexpf32` | 实现 cexpf32：处理相关业务逻辑；调用 NAN、ABS、feraiseexcept、sincosf32、VectorSignedToFloat，操作全局量 LAB\_41f3b5cc、LAB\_41f3b6a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3b7c8](0x41f3b7c8.c) | `clogf` | 实现 clogf：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f36ea8、FUN\_41f3832c、FUN\_41f384dc，操作全局量 LAB\_41f3b806、LAB\_41f3b876，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3bb20](0x41f3bb20.c) | `cprojf` | 实现 cprojf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3bb84](0x41f3bb84.c) | `csqrtf` | 实现 csqrtf：处理相关业务逻辑；调用 block、ABS、NAN、SQRT、FUN\_41f3832c，操作全局量 LAB\_41f3bbc8、LAB\_41f3bdb0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c010](0x41f3c010.c) | `cpowf` | 实现 cpowf：处理相关业务逻辑；调用 clogf、NAN、FUN\_41f40da8、cexpf32，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c068](0x41f3c068.c) | `clog10f32` | 实现 clog10f32：处理相关业务逻辑；调用 ABS、NAN、FUN\_41f36ea8、FUN\_41f3832c、FUN\_41f384dc，操作全局量 LAB\_41f3c0a6、LAB\_41f3c116，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c3d8](0x41f3c3d8.c) | `fdimf32` | 实现 fdimf32：处理相关业务逻辑；调用 ABS、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c43c](0x41f3c43c.c) | `nextdownf` | 实现 nextdownf：处理相关业务逻辑；调用 nextupf32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c44c](0x41f3c44c.c) | `fmaxf32` | 实现 fmaxf32：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c4a0](0x41f3c4a0.c) | `fminf` | 实现 fminf：处理相关业务逻辑；调用 block，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c4f4](0x41f3c4f4.c) | `nanf32` | 实现 nanf32：处理相关业务逻辑；操作全局量 LAB\_41f172a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c4fc](0x41f3c4fc.c) | `__iseqsigf` | 实现 \_\_iseqsigf：处理相关业务逻辑；调用 block、NAN，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c540](0x41f3c540.c) | `canonicalizef32` | 实现 canonicalizef32：处理相关业务逻辑；调用 \_\_issignalingf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c568](0x41f3c568.c) | `significandf` | 实现 significandf：处理相关业务逻辑；调用 ilogbf32、VectorSignedToFloat、\_\_scalbf\_finite，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c590](0x41f3c590.c) | `ilogbf32` | 实现 ilogbf32：处理相关业务逻辑；调用 FUN\_41f35a7c、coprocessor\_movefromRt、feraiseexcept，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c5cc](0x41f3c5cc.c) | `llogbf32` | 实现 llogbf32：处理相关业务逻辑；调用 FUN\_41f35a7c、coprocessor\_movefromRt、feraiseexcept，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c608](0x41f3c608.c) | `log1pf` | 实现 log1pf：输出日志或调试信息；调用 coprocessor\_movefromRt、FUN\_41f36ea8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c644](0x41f3c644.c) | `scalblnf32` | 实现 scalblnf32：处理相关业务逻辑；调用 ABS、FUN\_41f37388、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c6b0](0x41f3c6b0.c) | `fmaxmagf32` | 实现 fmaxmagf32：处理相关业务逻辑；调用 ABS、NAN、\_\_issignalingf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c724](0x41f3c724.c) | `fminmagf` | 实现 fminmagf：处理相关业务逻辑；调用 ABS、\_\_issignalingf、NAN，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c798](0x41f3c798.c) | `exp2f` | 实现 exp2f：处理相关业务逻辑；调用 ABS、FUN\_41f40250、FUN\_41f40238、FUN\_41f40244、VectorAdd，操作全局量 DAT\_41f63930，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f3c870](0x41f3c870.c) | `FUN_41f3c870` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 DAT\_41f5ec80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3cc10](0x41f3cc10.c) | `FUN_41f3cc10` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3d058](0x41f3d058.c) | `FUN_41f3d058` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 DAT\_41f5f998、DAT\_41f5f9a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3d710](0x41f3d710.c) | `FUN_41f3d710` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 DAT\_41f5f998、DAT\_41f5f9a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3ddc8](0x41f3ddc8.c) | `FUN_41f3ddc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3d710、FUN\_41f3d058，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3ded0](0x41f3ded0.c) | `FUN_41f3ded0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41f3df0e、LAB\_41f3df14，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3df24](0x41f3df24.c) | `FUN_41f3df24` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3df48](0x41f3df48.c) | `FUN_41f3df48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3df24，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3e020](0x41f3e020.c) | `FUN_41f3e020` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3df24，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3e154](0x41f3e154.c) | `FUN_41f3e154` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorShiftRight，操作全局量 LAB\_41f3e2a0、LAB\_41f3e176，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3e488](0x41f3e488.c) | `FUN_41f3e488` | 内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3e578](0x41f3e578.c) | `FUN_41f3e578` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3df24、FUN\_41f3ded0、FUN\_41f3df48、FUN\_41f3e020，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3e614](0x41f3e614.c) | `FUN_41f3e614` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3df24、FUN\_41f3ded0、FUN\_41f3e020、FUN\_41f3df48，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3e6b8](0x41f3e6b8.c) | `FUN_41f3e6b8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41f3e708、LAB\_41f3e716，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3ea40](0x41f3ea40.c) | `FUN_41f3ea40` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB\_41f3ea7a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3ec04](0x41f3ec04.c) | `FUN_41f3ec04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3df24、FUN\_41f3e154、FUN\_41f3e488、FUN\_41f3e6b8、FUN\_41f3e614，操作全局量 DAT\_41f5ef90、DAT\_41f5f014，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3ecec](0x41f3ecec.c) | `FUN_41f3ecec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3ec04、FUN\_41f3f408、FUN\_41f3e6b8、FUN\_41f3e578、FUN\_41f3f738，操作全局量 DAT\_41f5f0b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3ed98](0x41f3ed98.c) | `FUN_41f3ed98` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN\_41f2d838、floorl、NAN，操作全局量 DAT\_41f5f160、LAB\_41f3effa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3f408](0x41f3f408.c) | `FUN_41f3f408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_41f3ea40、FUN\_41f3df24、FUN\_41f3e154、ABS，操作全局量 LAB\_41f3f450、LAB\_41f3f582，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3f738](0x41f3f738.c) | `FUN_41f3f738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3df24、FUN\_41f3e154、FUN\_41f3e488、FUN\_41f3e6b8、FUN\_41f3ea40，操作全局量 DAT\_41f5f380、DAT\_41f5f424，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3f8cc](0x41f3f8cc.c) | `FUN_41f3f8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f3fd68、FUN\_41f3f920、FUN\_41f3ec04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f3f920](0x41f3f920.c) | `FUN_41f3f920` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41f3df24、memset、FUN\_41f3ea40、FUN\_41f3e6b8、FUN\_41f3e614，操作全局量 DAT\_41f5f550、DAT\_41f5f014，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f3fb70](0x41f3fb70.c) | `FUN_41f3fb70` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_41f3e488、FUN\_41f3e578、FUN\_41f3f920、FUN\_41f3e614，操作全局量 DAT\_41f5f5f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f3fc4c](0x41f3fc4c.c) | `FUN_41f3fc4c` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_41f3e488、FUN\_41f3e578、FUN\_41f3e614、FUN\_41f3f920，操作全局量 DAT\_41f5f698、DAT\_41f5f5f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f3fd68](0x41f3fd68.c) | `FUN_41f3fd68` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN\_41f3e488、FUN\_41f3e6b8、VectorSignedToFloat、FUN\_41f3e614，操作全局量 DAT\_41f5f740、DAT\_41f5f5f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41f40118](0x41f40118.c) | `FUN_41f40118` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt。 | 已确认（静态）、重点复核 | — |
| [0x41f40154](0x41f40154.c) | `FUN_41f40154` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f40118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f40178](0x41f40178.c) | `FUN_41f40178` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f40118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f40188](0x41f40188.c) | `FUN_41f40188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f40118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f401bc](0x41f401bc.c) | `FUN_41f401bc` | 内部函数：作为内部辅助例程执行数据处理；调用 NAN、FUN\_41f40118，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f401d8](0x41f401d8.c) | `FUN_41f401d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41f40118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f401e8](0x41f401e8.c) | `FUN_41f401e8` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN\_41f40118，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f40238](0x41f40238.c) | `FUN_41f40238` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40244](0x41f40244.c) | `FUN_41f40244` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40250](0x41f40250.c) | `FUN_41f40250` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f4025c](0x41f4025c.c) | `FUN_41f4025c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40280](0x41f40280.c) | `FUN_41f40280` | 内部函数：作为内部辅助例程执行数据处理；调用 NAN、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f402a0](0x41f402a0.c) | `f32addf32x` | 实现 f32addf32x：处理相关业务逻辑；调用 block、ABS、coprocessor\_movefromRt、NAN，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f403e8](0x41f403e8.c) | `f32xaddf64` | 实现 f32xaddf64：处理相关业务逻辑；调用 ABS、NAN、coprocessor\_movefromRt，操作全局量 LAB\_41f40432，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40480](0x41f40480.c) | `fdiv` | 实现 fdiv：处理相关业务逻辑；调用 block、ABS、NAN、coprocessor\_movefromRt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f405b0](0x41f405b0.c) | `f32xdivf64` | 实现 f32xdivf64：处理相关业务逻辑；调用 ABS、NAN、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40650](0x41f40650.c) | `f32mulf64` | 实现 f32mulf64：处理相关业务逻辑；调用 block、ABS、NAN、coprocessor\_movefromRt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f40788](0x41f40788.c) | `dmull` | 实现 dmull：处理相关业务逻辑；调用 ABS、NAN、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40838](0x41f40838.c) | `fsub` | 实现 fsub：处理相关业务逻辑；调用 block、ABS、NAN、coprocessor\_movefromRt，操作全局量 LAB\_41f408fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f40990](0x41f40990.c) | `dsubl` | 实现 dsubl：处理相关业务逻辑；调用 ABS、NAN、coprocessor\_movefromRt，操作全局量 LAB\_41f409da，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f40d3c](0x41f40d3c.c) | `FUN_41f40d3c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_41f40b48、LAB\_41f40bc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f40d4c](0x41f40d4c.c) | `FUN_41f40d4c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_41f40b48、LAB\_41f40bc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f40da8](0x41f40da8.c) | `FUN_41f40da8` | 内部函数：作为内部辅助例程执行数据处理；调用 NAN、ABS、VectorSignedToFloat，操作全局量 LAB\_41f40f82、LAB\_41f40e02，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f41058](0x41f41058.c) | `FUN_41f41058` | 内部函数：作为内部辅助例程执行数据处理；调用 NAN、ABS、VectorSignedToFloat，操作全局量 LAB\_41f41236、LAB\_41f410b2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f41330](0x41f41330.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
